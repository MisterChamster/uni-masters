#include <iostream>
#include <filesystem>

#include "simulator_mean_runs.hpp"
#include "file_ops_common.hpp"


int main(int argc, char* argv[]) {
    int board_edge_len = 100;
    int turns_count = 500;
    int forget_after_N_turns = 4;
    float forgetting_factor = 0.1;
    std::filesystem::path project_path = get_project_path(argv);
    int omit_sigma_turns = 10;

    SimulatorMeanRuns simulator_ms;
    simulator_ms.run_simulation(
        turns_count,
        forget_after_N_turns,
        forgetting_factor,
        omit_sigma_turns);

    return 0;
}
