#pragma once

#include <filesystem>

#include "config.hpp"


class SigMeaner {
private:

public:
    void create_sigma_means_file(
        std::filesystem::path data_dir_path,
        int first_sigma_n,
        int last_sigma_n = config::SIGMA_MEANS_TILL_END);
};
