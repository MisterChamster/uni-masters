#include <iostream>

#include "simulator.hpp"
#include "file_ops_sot_simulations.hpp"
#include "file_ops_common.hpp"
#include "utils.hpp"
#include "config.hpp"


void Simulator::simulate_example_sigma_over_time(
        int board_edge_len,
        int turns_count,
        int forget_after_N_turns,
        float forgetting_factor,
        std::filesystem::path project_path,
        int omit_sigma_turns,
        bool calc_sigma_when_omitted) {
    std::string file_ext = config::ESOT_FILE_EXT;
    std::filesystem::path save_dir = create_and_get_sot_simulation_dir(
        project_path, board_edge_len, turns_count, forgetting_factor, true);

    void (Simulator::*move_func) (
        int turns_count,
        int forget_after_N_turns,
        float forgetting_factor,
        std::filesystem::path save_path,
        int omit_sigma_turns) = 
            calc_sigma_when_omitted ? 
            &Simulator::TESTmove_all_knights_n_out_sigmas_CALC_OMIT_SIGMA : 
            &Simulator::move_all_knights_n_out_sigmas;

    for (double curr_p : config::TEST_P_VALS) {
        std::string filename = get_sot_simulation_file_name(curr_p, file_ext);
        std::cout<<filename<<std::endl;
        std::filesystem::path file_path = join_path_with_filename(save_dir, filename);

        initialize(board_edge_len, curr_p);
        (this->*move_func)(
            turns_count,
            forget_after_N_turns,
            forgetting_factor,
            file_path,
            omit_sigma_turns);
        full_reset();
    }
}


void Simulator::simulate_sigma_over_time(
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

        initialize(board_edge_len, curr_p);
        move_all_knights_n_out_sigmas(
            turns_count,
            forget_after_N_turns,
            forgetting_factor,
            file_path,
            omit_sigma_turns);
        full_reset();
    }
}
