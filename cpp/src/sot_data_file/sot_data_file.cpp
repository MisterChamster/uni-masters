#include <fstream>
#include <filesystem>

#include "sot_data_file.h"


SOTDataFile::SOTDataFile() {
}


SOTDataFile::SOTDataFile(std::filesystem::path in_filepath) {
    set_filepath(in_filepath);
}


double SOTDataFile::get_mean_sigma_from_file(
        int first_sigma_n,
        int last_sigma_n) {
    // MORE CODE HERE IT COMESS
    return 1.0;
}

void SOTDataFile::set_filepath(std::filesystem::path in_filepath) {
    filepath = in_filepath;
}

std::filesystem::path SOTDataFile::get_filepath() {
    return filepath;
}
