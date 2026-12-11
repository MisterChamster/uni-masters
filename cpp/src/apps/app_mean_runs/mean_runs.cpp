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
    int run_count = 3;

    SimulatorMeanRuns simulator_ms;
    simulator_ms.turn_sigma_sum.reserve(turns_count);

    for (int i=0; i<run_count; i++) {
        simulator_ms.initialize(board_edge_len, 0.5);
        simulator_ms.run_simulation(
            turns_count,
            forget_after_N_turns,
            forgetting_factor,
            omit_sigma_turns);
        simulator_ms.full_reset(); //that is not a true reset now!
    }

    std::cout<<"PRINTING STUFF NOW! YES!"<<std::endl;
    // for (int i=0; i<turns_count; i++) {
    //     std::cout<<turn_sigma_sum[i]<<std::endl;
    // }
    for (int i=0; i<turns_count; i++) {
        simulator_ms.turn_sigma_sum[i] /= run_count;
        std::cout<<simulator_ms.turn_sigma_sum[i]<<std::endl;
    }

    return 0;
}
