#include <iostream>
#include <filesystem>

#include "simulator.hpp"
#include "file_ops_sot_simulations.hpp"
#include "file_ops_common.hpp"
#include "config.hpp"


void Simulator::simulate_example_sigma_over_time_normal(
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

        initialize(board_edge_len, curr_p);
        run_simulation_write(
            turns_count,
            forget_after_N_turns,
            forgetting_factor,
            file_path,
            omit_sigma_turns);
        full_reset();
    }
}

void Simulator::simulate_example_sigma_over_time_calc_when_omit(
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

        initialize(board_edge_len, curr_p);
        TESTrun_simulation_out_sigmas_CALC_OMIT_SIGMA(
            turns_count,
            forget_after_N_turns,
            forgetting_factor,
            file_path,
            omit_sigma_turns);
        full_reset();
    }
}
