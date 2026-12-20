#pragma once

#include <filesystem>

#include "board.hpp"


class BoardSaver{
public:
    static void save_position_wins(
        const std::filesystem::path& out_filepath,
        const Board& board);
};
