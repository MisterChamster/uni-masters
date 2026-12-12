#include <iostream>
#include <filesystem>

// #include "simulator.hpp"
#include "mul_runner_esot.hpp"
#include "file_ops_sot_simulations.hpp"
#include "file_ops_common.hpp"


int main(int argc, char* argv[]) {
    int board_edge_len = 100;
    int turns_count = 500;
    int forget_after_N_turns = 4;
    float forgetting_factor = 0.1;
    std::filesystem::path project_path = get_project_path(argv);
    int omit_sigma_turns = 50;

    // MulRunnerESOT mulrunner_esot(calc_sigma_when_omitted);

    // Simulator simulator = Simulator();
    // // Liczyć sigmę kiedy nie wpływa
    // simulator.simulate_example_sigma_over_time_calc_when_omit(
    //     board_edge_len,
    //     turns_count,
    //     forget_after_N_turns,
    //     forgetting_factor,
    //     project_path,
    //     omit_sigma_turns
    // );
    // simulator.simulate_example_sigma_over_time_normal(
    //     board_edge_len,
    //     turns_count,
    //     forget_after_N_turns,
    //     forgetting_factor,
    //     project_path,
    //     omit_sigma_turns
    // );

    return 0;
}
