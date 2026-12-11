#include <iostream>
#include <memory>

#include "mul_runner_sot.hpp"
#include "simulator_base_runner.hpp"
#include "file_ops_sot_simulations.hpp"
#include "file_ops_common.hpp"


MulRunnerSOT::MulRunnerSOT()
    : MulRunnerBase(std::make_unique<SimulatorBaseRunner>()) {}

void MulRunnerSOT::simulate_sigma_over_time(
        int board_edge_len,
        int turns_count,
        const std::vector<double>& knight_probs,
        int forget_after_N_turns,
        float forgetting_factor,
        std::filesystem::path project_path,
        int omit_sigma_turns) {

    std::string file_ext = config::SOT_FILE_EXT;
    std::filesystem::path save_dir = create_and_get_sot_simulation_dir(
        project_path, board_edge_len, turns_count, forgetting_factor);

    for (double curr_p : knight_probs) {
        std::string filename = get_sot_simulation_file_name(curr_p, file_ext);
        std::cout<<filename<<std::endl;
        std::filesystem::path file_path = join_path_with_filename(save_dir, filename);

        simulator->initialize(board_edge_len, curr_p);
        simulator->run_simulation_out_sigmas(
            turns_count,
            forget_after_N_turns,
            forgetting_factor,
            file_path,
            omit_sigma_turns);
        simulator->full_reset();
    }
}
