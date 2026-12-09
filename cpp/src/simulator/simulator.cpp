#include <iostream>
#include <random>
#include <fstream>

#include "simulator.hpp"
#include "board.hpp"
#include "config.hpp"


Board* Simulator::get_board_ptr() {
    return &board;
}

Board& Simulator::get_board_ref() {
    return board;
}

void Simulator::update_sigma() {
    sigma = sigma_calc.get_sigma_and_reset();
}

double Simulator::calc_winning_prob(int wins_k1, int wins_k2, float control_param) {
    return 1/(1+exp(control_param*(wins_k2-wins_k1)));
}

void Simulator::move_all_knights(float forgetting_factor, bool use_sigma) {
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_real_distribution<double> dist(0.0, 1.0);
    int total_knights = board.get_total_knights();
    double control_param = use_sigma ? sigma : config::NO_INFLUENCE_CONTROL_PARAM;

    for (int i=0; i<total_knights; i++) {
        BoardNode& knight_node = board.get_ref_from_knight_nodes(i);
        int knight_index = knight_node.get_index_on_board();
        int target_index = board.get_random_neighbor(knight_index);
        BoardNode& target_node = board.get_ref_from_board_nodes(target_index);

        if (target_node.get_is_knight()) {
            double knight_winning_prob = calc_winning_prob(
                knight_node.get_wins(),
                target_node.get_wins(),
                control_param);
            sigma_calc.add_winning_prob(knight_winning_prob);
            double rand_num_doble = dist(gen);

            bool fight_won_flag = (rand_num_doble<=knight_winning_prob);
            if (fight_won_flag) {
                knight_node.add_fight_win();
                board.swap_knights(knight_index, target_index);
            } else {
                target_node.add_fight_win();
            }
        } else {
            board.swap_knight_with_empty(knight_index, target_index);
        }
    }
}

// Unused??
void Simulator::move_all_knights_n(
        int turns_count,
        int forget_after_N_turns,
        float forgetting_factor,
        int omit_sigma_turns) {
    int n_turns_omit_sigma = (
        turns_count <= omit_sigma_turns) ?
        turns_count :
        omit_sigma_turns;

    for (int i=0; i<n_turns_omit_sigma; i++) {
        sigma_calc.reset_vals();
        move_all_knights(forgetting_factor, false);

        bool perform_forgetting = (!(i%forget_after_N_turns)) ? true : false;
        if (perform_forgetting) {
            board.make_all_knights_forget(forgetting_factor);
        }
    }

    update_sigma();
    for (int i=n_turns_omit_sigma; i<turns_count; i++) {
        // std::cout<<i<< ". SIGMA: "<<sigma<<std::endl;
        move_all_knights(forgetting_factor, true);

        bool perform_forgetting = (!(i%forget_after_N_turns)) ? true : false;
        if (perform_forgetting) {
            board.make_all_knights_forget(forgetting_factor);
        }
        update_sigma();
    }
}

void Simulator::move_all_knights_n_out_sigmas(
        int turns_count,
        int forget_after_N_turns,
        float forgetting_factor,
        std::filesystem::path save_path,
        int omit_sigma_turns) {
    int n_turns_omit_sigma = (
        turns_count <= omit_sigma_turns) ?
        turns_count : omit_sigma_turns;

    std::ofstream file(save_path, std::ios::app);
    for (int i=0; i<n_turns_omit_sigma; i++) {
        file<<sigma<<"\n";
        sigma_calc.reset_vals();
        move_all_knights(forgetting_factor, false);

        bool perform_forgetting = (!(i%forget_after_N_turns)) ? true : false;
        if (perform_forgetting) {
            board.make_all_knights_forget(forgetting_factor);
        }
    }

    update_sigma();
    // Should I handle 0 sigma in second loop?
    for (int i=n_turns_omit_sigma; i<turns_count; i++) {
        file<<sigma<<"\n";
        move_all_knights(forgetting_factor, true);

        bool perform_forgetting = (!(i%forget_after_N_turns)) ? true : false;
        if (perform_forgetting) {
            board.make_all_knights_forget(forgetting_factor);
        }
        update_sigma();
    }
}

void Simulator::TESTmove_all_knights_n_out_sigmas_CALC_OMIT_SIGMA(
        int turns_count,
        int forget_after_N_turns,
        float forgetting_factor,
        std::filesystem::path save_path,
        int omit_sigma_turns) {
    int n_turns_omit_sigma = (
        turns_count <= omit_sigma_turns) ?
        turns_count : omit_sigma_turns;

    std::ofstream file(save_path, std::ios::app);
    for (int i=0; i<n_turns_omit_sigma; i++) {
        update_sigma();
        file<<sigma<<"\n";
        sigma_calc.reset_vals();
        move_all_knights(forgetting_factor, false);

        bool perform_forgetting = (!(i%forget_after_N_turns)) ? true : false;
        if (perform_forgetting) {
            board.make_all_knights_forget(forgetting_factor);
        }
    }

    update_sigma();
    // Should I handle 0 sigma in second loop?
    for (int i=n_turns_omit_sigma; i<turns_count; i++) {
        file<<sigma<<"\n";
        move_all_knights(forgetting_factor, true);

        bool perform_forgetting = (!(i%forget_after_N_turns)) ? true : false;
        if (perform_forgetting) {
            board.make_all_knights_forget(forgetting_factor);
        }
        update_sigma();
    }
}
