#pragma once

#include <filesystem>


std::string add_file_ext(
    const std::string& filename,
    const std::string& extension);
std::filesystem::path get_project_path(
    char *argv[]);
void rename_with_datetime(
    std::filesystem::path& filepath);
std::filesystem::path join_path_with_filename(
    const std::filesystem::path& sot_outputs_dir,
    const std::string& filename);
std::filesystem::path create_dir(
    const std::filesystem::path& dir_path,
    const std::string& dirname);
void empty_file(
    const std::filesystem::path& file_path);
