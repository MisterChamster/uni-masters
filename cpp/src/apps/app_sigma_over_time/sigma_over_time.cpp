#include <iostream>
#include <filesystem>
#include <vector>

#include "simulator.hpp"
#include "mul_runner_sot.hpp"
#include "file_ops_sot_simulations.hpp"
#include "file_ops_common.hpp"
#include "mul_runner_sot.hpp"


int main(int argc, char* argv[]) {
    int board_edge_len = 100;
    int turns_count = 500;
    int forget_after_N_turns = 4;
    float forgetting_factor = 0.1;
    std::filesystem::path project_path = get_project_path(argv);
    int omit_sigma_turns = 10;

    std::vector<double> knight_probs = {0.1, 0.2, 0.3, 0.4, 0.5, 0.6, 0.7, 0.8, 0.9, 1.0};


    MulRunnerSOT mulrunner_sot;

    Simulator simulator = Simulator();
    simulator.simulate_sigma_over_time(
        board_edge_len,
        turns_count,
        knight_probs,
        forget_after_N_turns,
        forgetting_factor,
        project_path,
        omit_sigma_turns
    );

    return 0;
}
