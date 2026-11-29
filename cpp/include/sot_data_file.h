#pragma once

#include <fstream>
#include <filesystem>

#include "config.hpp"


class SOTDataFile {
private:
    std::filesystem::path filepath;

public:
    SOTDataFile();
    SOTDataFile(std::filesystem::path in_filepath);

    double get_mean_sigma_from_file(
        int first_sigma_n,
        int last_sigma_n = config::SIGMA_MEANS_TILL_END);
    void set_filepath(std::filesystem::path in_filepath);
    std::filesystem::path get_filepath();
};
