#include <memory>
#include <iostream>

#include "mul_runner_esot.hpp"
#include "simulator_base_runner.hpp"
#include "simulator_calc_omitted_sigma.hpp"
#include "file_ops_sot_simulations.hpp"
#include "file_ops_common.hpp"


MulRunnerESOT::MulRunnerESOT(bool calc_sigma_when_omitted) {
    if (calc_sigma_when_omitted)
        simulator = std::make_unique<SimulatorCalcOmittedSigma>();
    else
        simulator = std::make_unique<SimulatorBaseRunner>();
}

void MulRunnerESOT::simulate_example_sigma_over_time(
        int board_edge_len,
        int turns_count,
        int forget_after_N_turns,
        float forgetting_factor,
        std::filesystem::path project_path,
        int omit_sigma_turns) {
    std::string file_ext = config::ESOT_FILE_EXT;
    std::filesystem::path save_dir = create_and_get_sot_simulation_dir(
        project_path, board_edge_len, turns_count, forgetting_factor, true);

    for (double curr_p : config::TEST_P_VALS) {
        std::string filename = get_sot_simulation_file_name(curr_p, file_ext);
        std::cout<<filename<<std::endl;
        std::filesystem::path file_path = join_path_with_filename(save_dir, filename);

        simulator->initialize(board_edge_len, curr_p);
        simulator->run_simulation_write(
            turns_count,
            forget_after_N_turns,
            forgetting_factor,
            file_path,
            omit_sigma_turns);
        simulator->full_reset();
    }
}
