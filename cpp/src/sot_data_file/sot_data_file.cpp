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
        std::cout << line << '\n';
        // Format line!!
        line_val = 1;//std::stod(line);
        sigma_sum += line_val;
        sigmas_count++;
    }

    std::cout<<"sigma_sum:    "<<sigma_sum<<std::endl;
    std::cout<<"sigmas_added: "<<sigmas_count<<std::endl;

    // MORE CODE HERE IT COMESS
    // Read file until the end and get sigma from them.
    // Add them to sigma_sum and get mean

    return 1.0;
}

double SOTDataFile::get_mean_sigma_from_file_until(
        std::ifstream& file,
        int last_sigma_n) {
    double sigma_sum = 0;
    int sigmas_count = 0;

    // MORE CODE HERE IT COMESS
    // Read file until last_sigma_nth line and get
    // sigma from them. Add them to sigma_sum and get mean

    return 1.0;
}

double SOTDataFile::get_mean_sigma_from_file(
        int first_sigma_n,
        int last_sigma_n) {
    std::ifstream file(filepath);
    skip_n_lines(file, first_sigma_n);

    double mean_sigma;
    if (last_sigma_n == -1) {
        mean_sigma = get_mean_sigma_from_file_until_end(file);
    } else {
        mean_sigma = get_mean_sigma_from_file_until(file, last_sigma_n);
    }

    return mean_sigma;
}

void SOTDataFile::set_filepath(std::filesystem::path in_filepath) {
    filepath = in_filepath;
}

std::filesystem::path SOTDataFile::get_filepath() {
    return filepath;
}
