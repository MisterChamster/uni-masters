#include <iostream>
#include <filesystem>
#include <memory>
#include <string>
#include <vector>

#include "file_ops.h"


std::unique_ptr<std::vector<std::string>> get_file_names(
        const std::filesystem::path& dir_path) {
    auto files = std::make_unique<std::vector<std::string>>();

    for (const auto& entry : std::filesystem::directory_iterator(dir_path))
    {
        if (entry.is_regular_file())
            files->push_back(entry.path().filename().string());
    }

    return files;
}
