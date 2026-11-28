#include <iostream>
#include <filesystem>

#include "file_ops.h"


int main(int argc, char* argv[]) {
    std::filesystem::path dir_path = std::filesystem::path(argv[1]);
    std::cout<<"Path! "<<dir_path<<std::endl;
    // std::cout<<"hOI!"<<std::endl;

    auto files = get_file_names(dir_path);

    for (const auto& file : *files)
    {
        std::cout<<file<<std::endl;
    }

    return 0;
}
