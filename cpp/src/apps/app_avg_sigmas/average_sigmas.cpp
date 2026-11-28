#include <iostream>
#include <filesystem>


int main(int argc, char* argv[]) {
    std::filesystem::path path = std::filesystem::path(argv[1]);
    std::cout<<"Path! "<<path<<std::endl;
    // std::cout<<"hOI!"<<std::endl;

    return 0;
}
