#include <fstream>
#include <filesystem>
#include <iostream> //testing only

#include "sot_data_file.h"
#include "file_ops.h"


SOTDataFile::SOTDataFile(std::filesystem::path in_filepath) {
    set_filepath(in_filepath);
}


double SOTDataFile::get_mean_sigma_from_file_until_end(
        std::ifstream& file) {
    double sigma_sum = 0;
    int sigmas_count = 0;
    std::string line;
    double line_val;

    while (std::getline(file, line)) {
        // std::cout<<line<<'\n';
        line_val = std::stod(line);
        sigma_sum += line_val;
        sigmas_count++;
    }

    double mean_sigma = sigma_sum / sigmas_count;

    // std::cout<<"sigma_sum:    "<<sigma_sum<<std::endl;
    // std::cout<<"sigmas_added: "<<sigmas_count<<std::endl;

    return mean_sigma;
}

double SOTDataFile::get_mean_sigma_from_file_for(
        std::ifstream& file,
        int iterations) {
    double sigma_sum = 0;
    bool is_eof;
    std::string line;
    double line_val;

    for (int i=0; i<iterations; i++) {
        is_eof = !(std::getline(file, line));
        validate_unexpected_eof(is_eof);

        line_val = std::stod(line);
        sigma_sum += line_val;
    }

    int sigmas_count = iterations;
    double mean_sigma = sigma_sum / sigmas_count;

    return mean_sigma;
}

double SOTDataFile::get_mean_sigma_from_file(
        int first_sigma_n,
        int last_sigma_n) {
    std::ifstream file(filepath);
    skip_n_lines(file, first_sigma_n);

    double mean_sigma;
    if (last_sigma_n == -1) {
        mean_sigma = get_mean_sigma_from_file_until_end(file);
        std::cout<<"mean_sigma1:  "<<mean_sigma<<std::endl;
    } else {
        int iterations = last_sigma_n - first_sigma_n;
        mean_sigma = get_mean_sigma_from_file_for(file, iterations);
        std::cout<<"mean_sigma2:  "<<mean_sigma<<std::endl;
    }

    return mean_sigma;
}

void SOTDataFile::set_filepath(std::filesystem::path in_filepath) {
    filepath = in_filepath;
}

std::filesystem::path SOTDataFile::get_filepath() {
    return filepath;
}
