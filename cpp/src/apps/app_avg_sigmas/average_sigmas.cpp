#include <iostream>
#include <filesystem>

#include "file_ops.h"


int main(int argc, char* argv[]) {
    std::filesystem::path dir_path = std::filesystem::path(argv[1]);
    std::cout<<"Path! "<<dir_path<<std::endl;
    // std::cout<<"hOI!"<<std::endl;

    std::unique_ptr<std::vector<std::string>> files = get_file_names(dir_path);

    for (const std::string& filename : *files)
    {
        std::filesystem::path file_path = dir_path / filename;
        std::cout<<file_path<<std::endl;
    }

    return 0;
}
