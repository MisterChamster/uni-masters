#include <iostream>

#include "simulator_mean_runs.hpp"


// This method is awful and should be fixed THOROUGHLY
void SimulatorMeanRuns::run_simulation(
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
        turn_sigma_sum[i] += sigma;
        // std::cout<<turn_sigma_sum[i]<<std::endl;
    }

    update_sigma();
    for (int i=n_turns_omit_sigma; i<turns_count; i++) {
        turn_sigma_sum[i] += sigma;
        // std::cout<<turn_sigma_sum[i]<<std::endl;
        // std::cout<<i<< ". SIGMA: "<<sigma<<std::endl;
        move_all_knights(forgetting_factor, true);

        bool perform_forgetting = (!(i%forget_after_N_turns)) ? true : false;
        if (perform_forgetting) {
            board.make_all_knights_forget(forgetting_factor);
        }
        update_sigma();
    }
}
