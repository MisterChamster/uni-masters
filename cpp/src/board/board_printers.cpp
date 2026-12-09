#include <iostream>

#include "board.hpp"


void Board::print_neighbors(int index) const {
    int* neighbors = get_neighbors(index);
    for (int i=0; i<neighbors_count; i++) {
        std::cout<<neighbors[i]<<" ";
    }
    std::cout<<std::endl;
}

void Board::print_knight_nodes() const {
    std::cout<<"Address\n";
    for (BoardNode* curr_node_address:knight_nodes) {
        std::cout<<curr_node_address<<std::endl;
    }
}
