#include <random>

#include "simulator_base.hpp"
#include "board.hpp"
#include "sigma_calc.hpp"


Board* SimulatorBase::get_board_ptr() {
    return &board;
}

Board& SimulatorBase::get_board_ref() {
    return board;
}

void SimulatorBase::update_sigma() {
    sigma = sigma_calc.get_sigma_and_reset();
}

double SimulatorBase::calc_winning_prob(
        int wins_k1, int wins_k2,
        float control_param) {
    return 1/(1+exp(control_param*(wins_k2-wins_k1)));
}

void SimulatorBase::move_all_knights(float forgetting_factor, bool use_sigma) {
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_real_distribution<double> dist(0.0, 1.0);
    int total_knights = board.get_total_knights();
    double control_param = use_sigma ?
        sigma : config::NO_INFLUENCE_CONTROL_PARAM;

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

SimulatorBase::SimulatorBase() {
    board = Board();
    sigma = 0;
    sigma_calc = SigmaCalculator();
}

SimulatorBase::SimulatorBase(int board_edge_len, double knight_probability) {
    initialize(board_edge_len, knight_probability);
}

void SimulatorBase::initialize(int board_edge_len, double knight_probability) {
    board = Board(board_edge_len, knight_probability);
    sigma = 0;
    sigma_calc = SigmaCalculator();
}

void SimulatorBase::full_reset() {
    board.reset_board();
    sigma = 0;
    sigma_calc.reset_vals();
}

void SimulatorBase::reconstruct(int board_edge_len, double knight_probability) {
    full_reset();
    initialize(board_edge_len, knight_probability);
}
