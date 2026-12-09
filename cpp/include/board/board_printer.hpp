#pragma once

#include "board.h"
#include "config.hpp"


class BoardPrinter{
    void print_board_sqared(const Board& board);
    void print_board_trianglar(const Board& board);
    void print_board_trianglar_netted(const Board& board); //don't use this function. it's ugly
    void print_board_trianglar_wins(
        const Board& board,
        std::string midspace_char = config::DEFAULT_MIDSPACE_CHAR);
    void print_neighbors(
        const Board& board,
        int n);
    void print_knight_nodes(const Board& board);
};
