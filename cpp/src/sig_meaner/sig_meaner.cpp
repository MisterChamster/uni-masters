#include <iostream>
#include <filesystem>
#include <string>

#include "sig_meaner.h"
#include "file_ops.h"


void SigMeaner::create_sigma_means_file(
        std::filesystem::path dir_path,
        int first_sigma_n,
        int last_sigma_n) {

    std::unique_ptr<std::vector<std::string>> files = get_file_names(dir_path, true);

    for (const std::string& filename : *files)
    {
        std::filesystem::path file_path = dir_path / filename;
        std::cout<<file_path<<std::endl;
    }
}
