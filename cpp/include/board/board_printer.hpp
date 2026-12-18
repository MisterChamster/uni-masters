#pragma once

#include "board.hpp"
#include "config.hpp"


class BoardPrinter{
public:
    static void print_board_sqared(const Board& board);
    static void print_board_trianglar(const Board& board);
    static void print_board_trianglar_netted(const Board& board); //don't use this function. it's ugly
    static void print_board_trianglar_wins(
        const Board& board,
        std::string midspace_char = config::DEFAULT_MIDSPACE_CHAR);
    static void print_node_neighbors(
        const Board& board,
        int index);
    static void print_knight_nodes(const Board& board);
    static void print_position_wins(const Board& board);
};
