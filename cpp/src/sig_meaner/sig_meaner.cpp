#include <iostream>
#include <filesystem>
#include <string>

#include "sig_meaner.h"
#include "file_ops.h"


double SigMeaner::get_mean_sigma(
        std::filesystem::path data_file_path,
        int first_sigma_n,
        int last_sigma_n) {
    return 1.0;
}

void SigMeaner::write_mean_sigma(
        std::filesystem::path out_file_path,
        double avg_sigma) {

}

void SigMeaner::create_sigma_means_file(
        std::filesystem::path data_dir_path,
        int first_sigma_n,
        int last_sigma_n) {

    std::unique_ptr<std::vector<std::string>> files = get_file_names(data_dir_path, true);

    for (const std::string& filename : *files)
    {
        std::filesystem::path file_path = data_dir_path / filename;
        std::cout<<file_path<<std::endl;
    }
}
