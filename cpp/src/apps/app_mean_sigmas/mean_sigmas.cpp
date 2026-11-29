#include <iostream>
#include <filesystem>

#include "sig_meaner.h"
#include "config.hpp"


int main(int argc, char* argv[]) {
    std::filesystem::path dir_path = std::filesystem::path(argv[1]);
    std::cout<<"Path! "<<dir_path<<std::endl;

    // Come back here!
    int first_sigma_n = config::FIRST_SIGMA_N;
    int last_sigma_n = -1;

    SigMeaner sigmeaner;
    sigmeaner.calc_write_sigma_means(
        dir_path,
        first_sigma_n,
        last_sigma_n);

    return 0;
}
