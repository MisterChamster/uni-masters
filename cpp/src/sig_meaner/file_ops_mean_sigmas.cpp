#include <iostream>
#include <filesystem>
#include <fstream>
#include <memory>
#include <string>
#include <vector>

#include "file_ops_mean_sigmas.hpp"
#include "config.hpp"


std::unique_ptr<std::vector<std::string>> get_file_names_from_dir(
        const std::filesystem::path& dir_path,
        bool sorted) {
    auto files = std::make_unique<std::vector<std::string>>();

    for (const auto& entry : std::filesystem::directory_iterator(dir_path)) {
        if (entry.is_regular_file())
            files->push_back(entry.path().filename().string());
    }

    if (sorted)
        std::sort(files->begin(), files->end());

    return files;
}

std::filesystem::path get_mean_sigma_filepath(
        const std::filesystem::path& dir_path) {
    std::string filename = config::MEAN_SIGMA_FILE_NAME + "." + config::MEAN_SIGMA_FILE_EXT;
    std::filesystem::path mean_sigma_filepath = dir_path / filename;

    return mean_sigma_filepath;
}

void validate_unexpected_eof(bool is_eof) {
    if (is_eof) {
        throw std::runtime_error("Unexpected end of file");
    }
}

void skip_n_lines(std::ifstream& file, int lines_to_skip) {
    for (int i=0; i<lines_to_skip; i++) {
        std::string dummy;
        bool is_eof = !std::getline(file, dummy);
        validate_unexpected_eof(is_eof);
    }
}

float get_knightprob_from_data_filename(std::string filename) {
    float knight_prob = std::stof(filename.substr(2, filename.find(".txt") - 2));
    return knight_prob;
}
