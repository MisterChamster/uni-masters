#include <iostream>
#include <filesystem>
#include <fstream>
#include <string>

#include "sig_meaner.hpp"
#include "file_ops_mean_sigmas.hpp"
#include "file_ops_common.hpp"
#include "sot_data_file.hpp"


// Creates an instance of sot data file and uses its 
// method to get mean sigma from file
double SigMeaner::get_mean_sigma(
        std::filesystem::path data_file_path,
        int first_sigma_n,
        int last_sigma_n) {
    SOTDataFile data_file = SOTDataFile(data_file_path);
    double mean_sigma = data_file.get_mean_sigma_from_file(
        first_sigma_n,
        last_sigma_n);
    return mean_sigma;
}

void SigMeaner::write_mean_sigma(
        std::filesystem::path out_file_path,
        float knight_prob,
        double mean_sigma) {

    std::ofstream file(out_file_path, std::ios::app);
    file<<knight_prob<<","<<mean_sigma<<"\n";
    // std::cout<<"HELOI WRITER\n"<<std::endl;
}

void SigMeaner::calc_write_sigma_means(
        std::filesystem::path data_dir_path,
        int first_sigma_n,
        int last_sigma_n) {

    std::unique_ptr<std::vector<std::string>> files = get_file_names_from_dir(data_dir_path, true);

    std::filesystem::path out_dir_path = create_dir(data_dir_path, config::MEAN_SIGMA_DIR_NAME);
    std::filesystem::path mean_sigma_filepath = get_mean_sigma_filepath(out_dir_path);
    empty_file(mean_sigma_filepath);
    std::cout<<"mean_sigma_filepath: "<<mean_sigma_filepath<<std::endl;

    for (const std::string& filename : *files) {
        std::filesystem::path data_file_path = data_dir_path / filename;
        // std::cout<<data_file_path<<std::endl;
        std::cout<<filename<<std::endl;
        double curr_mean_sigma = get_mean_sigma(data_file_path, first_sigma_n, last_sigma_n);

        float knight_prob = get_knightprob_from_data_filename(filename);
        write_mean_sigma(mean_sigma_filepath, knight_prob, curr_mean_sigma);
    }
}
