#include <fstream>
#include <filesystem>

#include "sot_data_file.h"
#include "file_ops.h"


SOTDataFile::SOTDataFile(std::filesystem::path in_filepath) {
    set_filepath(in_filepath);
}


double SOTDataFile::get_mean_sigma_from_file_until(int last_sigma_n) {
    double sigma_sum = 0;
    int sigmas_added = 0;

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
    double mean_sigma = get_mean_sigma_from_file_until(last_sigma_n);

    return mean_sigma;
}

void SOTDataFile::set_filepath(std::filesystem::path in_filepath) {
    filepath = in_filepath;
}

std::filesystem::path SOTDataFile::get_filepath() {
    return filepath;
}
