#include <iostream>
#include <fstream>

#include "simulator.hpp"
#include "board.hpp"
#include "config.hpp"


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
