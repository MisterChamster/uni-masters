#pragma once


std::unique_ptr<std::vector<std::string>> get_file_names_from_dir(
    const std::filesystem::path& dir_path,
    bool sorted);
std::filesystem::path get_mean_sigma_filepath(
    const std::filesystem::path& dir_path);
void skip_n_lines(
    std::ifstream& file,
    int lines_to_skip);
void validate_unexpected_eof(bool is_eof);
float get_knightprob_from_data_filename(std::string filename);
