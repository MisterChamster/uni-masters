#include <iostream>

#include "simulator_mean_runs.hpp"


void SimulatorMeanRuns::run_simulation(
        int turns_count,
        int forget_after_N_turns,
        float forgetting_factor,
        int omit_sigma_turns) {
    int n_turns_omit_sigma = (
        turns_count <= omit_sigma_turns) ?
        turns_count :
        omit_sigma_turns;

    turn_sigma_sum.reserve(turns_count);
    std::cout<<turn_sigma_sum[0]<<std::endl;
    turn_sigma_sum[0]=1;
    std::cout<<turn_sigma_sum[0]<<std::endl;
}
