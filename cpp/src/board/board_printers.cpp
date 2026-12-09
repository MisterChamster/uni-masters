#include <iostream>

#include "board.hpp"


void Board::print_board_trianglar_wins(std::string midspace_char) const {
    std::string num_to_print;

    for (int i=0; i<total_nodes; i+=edge_len*2) {
        num_to_print = board_nodes[i]->get_wins_to_print(midspace_char);
        std::cout<<"  "<<num_to_print;

        int j=i;
        while (j+1<i+edge_len) {
            num_to_print = board_nodes[j]->get_wins_to_print(midspace_char);
            std::cout<<" "<<num_to_print;
            j++;
        }

        if (i+1<total_nodes-edge_len) {
            num_to_print = board_nodes[j]->get_wins_to_print(midspace_char);
            std::cout<<std::endl<<std::endl<<num_to_print;

            for (int k=j+1; k<j+edge_len; k++) {
                num_to_print = board_nodes[k]->get_wins_to_print(midspace_char);
                std::cout<<" "<<num_to_print;
            }

            if (j+edge_len+1<total_nodes) std::cout<<std::endl;
            std::cout<<std::endl;
        }
    }
}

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
