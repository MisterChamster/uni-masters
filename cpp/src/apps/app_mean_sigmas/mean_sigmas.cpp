#include <iostream>
#include <filesystem>

#include "sig_meaner.hpp"
#include "file_ops_sot_simulations.hpp"
#include "file_ops_common.hpp"
#include "config.hpp"


int main(int argc, char* argv[]) {
    std::filesystem::path dir_path = std::filesystem::path(argv[1]);
    create_dir(dir_path, config::MEAN_SIGMA_DIR_NAME);
    std::cout<<"Path! "<<dir_path<<std::endl;

    int first_sigma_n = config::FIRST_SIGMA_N;
    int last_sigma_n = -1;

    SigMeaner::calc_write_sigma_means(
        dir_path,
        first_sigma_n,
        last_sigma_n);

    return 0;
}
