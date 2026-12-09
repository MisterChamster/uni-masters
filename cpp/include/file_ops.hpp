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

// file_ops_avg_sigmas.cpp
std::unique_ptr<std::vector<std::string>> get_file_names(
    const std::filesystem::path& dir_path,
    bool sorted);
std::filesystem::path get_mean_sigma_filepath(
    const std::filesystem::path& dir_path);
void skip_n_lines(
    std::ifstream& file,
    int lines_to_skip);
void validate_unexpected_eof(bool is_eof);
float get_knightprob_from_data_filename(std::string filename);

// Common
std::string add_file_ext(
    const std::string& filename,
    const std::string& extension);
std::filesystem::path get_project_path(
    char *argv[]);
void rename_with_datetime(
    std::filesystem::path& filepath);
std::filesystem::path join_path_with_filename(
    const std::filesystem::path& sot_outputs_dir,
    const std::string& filename);
std::filesystem::path create_dir(
    const std::filesystem::path& dir_path,
    const std::string& dirname);
void empty_file(
    const std::filesystem::path& file_path);
