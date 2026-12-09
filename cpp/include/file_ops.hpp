#pragma once

#include <fstream>
#include <filesystem>
#include <memory>
#include <string>
#include <vector>


// simulator_simulations.cpp
std::filesystem::path get_dirpath_output_sot(
    const std::filesystem::path& project_path,
    bool is_example);
std::string get_sot_simulation_dir_name(
    int board_edge_len,
    int turns_count,
    float forgetting_factor);
std::filesystem::path create_and_get_sot_simulation_dir(
    const std::filesystem::path& project_path,
    int board_edge_len,
    int turns_count,
    float forgetting_factor,
    bool is_example=false);
std::string get_sot_simulation_file_name(
    double knight_probability,
    std::string file_ext);
