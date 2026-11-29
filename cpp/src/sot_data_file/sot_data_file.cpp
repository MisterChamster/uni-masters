#include <fstream>
#include <filesystem>

#include "sot_data_file.h"


SOTDataFile::SOTDataFile() {
}


SOTDataFile::SOTDataFile(std::filesystem::path in_filepath) {
    set_filepath(in_filepath);
}

void SOTDataFile::set_filepath(std::filesystem::path in_filepath) {
    filepath = in_filepath;
}

std::filesystem::path SOTDataFile::get_filepath() {
    return filepath;
}
