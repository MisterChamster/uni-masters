#include <fstream>
#include <filesystem>
#include <iostream> //tests

#include "file_ops_common.hpp"
#include "utils.hpp"


std::string add_file_ext(
        const std::string& filename,
        const std::string& extension) {
    return filename + "." + extension;
}

std::filesystem::path get_project_path(char *argv[]) {
    std::filesystem::path executable_path(argv[0]);
    return executable_path.parent_path().parent_path();
}

void rename_with_datetime(std::filesystem::path& filepath) {
    filepath.replace_filename(
        filepath.stem().string() + "_" +
        get_formatted_datetime() +
        filepath.extension().string());
}

std::filesystem::path join_path_with_filename(
        const std::filesystem::path& sot_outputs_dir,
        const std::string& filename) {
    std::filesystem::path save_path = sot_outputs_dir / filename;

    return save_path;
}

std::filesystem::path create_dir(
        const std::filesystem::path& dir_path,
        const std::string& dirname) {
    std::filesystem::path new_dir = dir_path / dirname;
    std::filesystem::create_directories(new_dir);
    return new_dir;
}

void empty_file(const std::filesystem::path& file_path) {
    std::cout<<"EMPTY.... JUST LIKE MEEEEEE: "<<file_path<<"\n\n";
    std::ofstream(file_path, std::ios::trunc).close();
}
