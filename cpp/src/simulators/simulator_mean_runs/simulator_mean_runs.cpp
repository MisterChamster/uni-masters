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

    turun_sigma_sum.reserve(turns_count);
    std::cout<<turun_sigma_sum[0]<<std::endl;
    turun_sigma_sum[0]=1;
    std::cout<<turun_sigma_sum[0]<<std::endl;
}
