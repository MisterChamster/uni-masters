#pragma once

#include <fstream>
#include <filesystem>

#include "config.hpp"


class SOTDataFile {
private:
    // Fields
    std::filesystem::path filepath;

    // Methods
    double get_mean_sigma_from_file_until_end(
        std::ifstream& file) const;
    double get_mean_sigma_from_file_for(
        std::ifstream& file,
        int iterations) const;

public:
    // Constructors
    SOTDataFile(std::filesystem::path in_filepath);

    // Methods
    double get_mean_sigma_from_file(
        int first_sigma_n,
        int last_sigma_n = config::SIGMA_MEANS_TILL_END) const;
    std::filesystem::path get_filepath() const;
    void set_filepath(std::filesystem::path in_filepath);
        std::filesystem::path get_filepath();
};
