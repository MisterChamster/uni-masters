#pragma once

#include <filesystem>

#include "board_node.hpp"
#include "config.hpp"


class Board {
private:
    // Fields
    int edge_len;
    int total_nodes;
    int total_knights;
    static constexpr int neighbors_count = config::NODE_NEIGHBORS_COUNT;
    std::vector<BoardNode*> board_nodes;
    std::vector<BoardNode*> knight_nodes;

    // board_construct_reset.cpp
    void create_empty_board_fields(int in_total_nodes);
    void fill_board_knights(float appear_prob);
    void reset_vector_fields();
    void reset_non_vectors();

    // board.cpp
    int* get_neighbors(int index) const;

public:
    // board_construct_reset.cpp
    Board();
    Board(int len, float appear_prob);
    void initialize(int in_edge_len, float appear_prob);
    void reset_board();
    void reconstruct(int in_edge_len, float appear_prob);

    // board.cpp
    int get_edge_len() const;
    int get_total_nodes() const;
    int get_total_knights() const;
    BoardNode& get_node_from_board_nodes(int index);
    BoardNode& get_node_from_knight_nodes(int index);
    bool is_board_node_knight(int index) const;
    int get_random_neighbor(int index) const;
    void add_win_to_board_node(int index);
    void swap_knight_with_empty(int i_knight, int i_node);
    void swap_knights(int i_knight1, int i_knight2);

    // board_printers.cpp
    void print_board_sqared() const;
    void print_board_trianglar() const;
    void print_board_trianglar_netted() const; //don't use this function. it's ugly
    void print_board_trianglar_wins(
        std::string midspace_char = config::DEFAULT_MIDSPACE_CHAR) const;
    void print_neighbors(int n) const;
    void print_knight_nodes() const;
};
