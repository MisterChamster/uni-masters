#include <fstream>

#include "board.hpp"
#include "config.hpp"
#include "simulator_calc_omitted_sigma.hpp"


void SimulatorCalcOmittedSigma::run_simulation_write(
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
