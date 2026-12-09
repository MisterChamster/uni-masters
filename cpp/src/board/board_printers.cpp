#include <iostream>

#include "board.hpp"


void Board::print_knight_nodes() const {
    std::cout<<"Address\n";
    for (BoardNode* curr_node_address:knight_nodes) {
        std::cout<<curr_node_address<<std::endl;
    }
}
