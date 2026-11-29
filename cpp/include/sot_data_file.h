#pragma once

#include <fstream>
#include <filesystem>


class SOTDataFile {
private:
    std::filesystem::path filepath;

public:
    SOTDataFile();
    SOTDataFile(std::filesystem::path in_filepath);

    void set_filepath(std::filesystem::path in_filepath);
    std::filesystem::path get_filepath();
};
