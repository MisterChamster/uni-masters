#pragma once

#include <filesystem>

#include "config.hpp"


class SigMeaner {
private:
    double get_mean_sigma(
        std::filesystem::path data_file_path,
        int first_sigma_n,
        int last_sigma_n = config::SIGMA_MEANS_TILL_END);
    void write_mean_sigma(
        std::filesystem::path out_file_path,
        double avg_sigma);

public:
    void create_sigma_means_file(
        std::filesystem::path data_dir_path,
        int first_sigma_n,
        int last_sigma_n = config::SIGMA_MEANS_TILL_END);
};
