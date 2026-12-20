#include <iostream>
#include <random>
#include <vector>
#include <algorithm>

#include "board.hpp"


int Board::get_edge_len() const {
    return edge_len;
}

int Board::get_total_nodes() const {
    return total_nodes;
}

int Board::get_total_knights() const {
    return total_knights;
}

BoardNode& Board::get_ref_from_board_nodes(int index) {
    return *board_nodes[index];
}

BoardNode& Board::get_ref_from_knight_nodes(int index) {
    return *knight_nodes[index];
}

BoardNode* Board::get_ptr_from_board_nodes(int index) const {
    return board_nodes[index];
}

BoardNode* Board::get_ptr_from_knight_nodes(int index) const {
    return knight_nodes[index];
}

bool Board::is_board_node_knight(int index) const {
    return board_nodes[index]->get_is_knight();
}

int Board::get_node_wins(int index) const {
    return board_nodes[index]->get_wins();
}

int* Board::get_neighbors(int index) const {
    static int neighbors[neighbors_count];

    neighbors[0] = (index - edge_len + total_nodes)%total_nodes;
    neighbors[1] = (index - edge_len + total_nodes)%total_nodes + 1 - ((index+1)%edge_len == 0)*edge_len;
    neighbors[2] = index - 1 + ((index+edge_len)%edge_len == 0)*edge_len;
    neighbors[3] = index + 1 - ((index+1)%edge_len == 0)*edge_len;
    neighbors[4] = (index + edge_len)%total_nodes - 1 + ((index+edge_len)%edge_len == 0)*edge_len;
    neighbors[5] = (index + edge_len)%total_nodes;
    return neighbors;
}

int Board::get_random_neighbor(int index) const {
    int* neighbors = get_neighbors(index);

    std::random_device dev;
    std::mt19937 rng(dev());
    std::uniform_int_distribution<std::mt19937::result_type> dist6(0, 5);
    int neighbor_index = dist6(rng);
    return neighbors[neighbor_index];
}

void Board::add_win_to_board_node(int index) {
    board_nodes[index]->add_fight_win();
}

void Board::make_all_knights_forget(float forgetting_factor) {
    for (BoardNode* curr_node: knight_nodes) {
        curr_node->forget(forgetting_factor);
    }
}

void Board::swap_knight_with_empty(int i_knight, int i_node) {
    board_nodes[i_knight]->set_index_on_board(i_node);
    std::swap(board_nodes[i_knight], board_nodes[i_node]);
}

void Board::swap_knights(int i_knight1, int i_knight2) {
    board_nodes[i_knight1]->set_index_on_board(i_knight2);
    board_nodes[i_knight2]->set_index_on_board(i_knight1);
    std::swap(board_nodes[i_knight1], board_nodes[i_knight2]);
}
