#pragma once

#include <filesystem>

#include "config.hpp"


class SigMeaner {
private:
    static double get_mean_sigma(
        std::filesystem::path data_file_path,
        int first_sigma_n,
        int last_sigma_n = config::SIGMA_MEANS_TILL_END);
    static void write_mean_sigma(
        std::filesystem::path out_file_path,
        float knight_prob,
        double mean_sigma);

public:
    static void calc_write_sigma_means(
        std::filesystem::path data_dir_path,
        int first_sigma_n,
        int last_sigma_n = config::SIGMA_MEANS_TILL_END);
};
