#include <iostream>
#include <filesystem>

#include "sig_meaner.h"


int main(int argc, char* argv[]) {
    std::filesystem::path dir_path = std::filesystem::path(argv[1]);
    std::cout<<"Path! "<<dir_path<<std::endl;

    // Come back here!
    int first_sigma_n = 300;

    SigMeaner sigmeaner;
    sigmeaner.create_sigma_means_file(dir_path, first_sigma_n);

    return 0;
}
