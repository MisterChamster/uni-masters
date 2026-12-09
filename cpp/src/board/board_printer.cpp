#include <iostream>

#include "board_printer.hpp"


void BoardPrinter::print_board_sqared(const Board& board) {
    int total_nodes = board.get_total_nodes();
    int edge_len = board.get_edge_len();

    for (int i=0; i<total_nodes; i+=edge_len) {
        if ((i+1)%edge_len == 0) std::cout<<std::endl;

        for (int j=i; j<i+edge_len; j++) {
            int node_val = 0;
            if (board.is_board_node_knight(j)) node_val++;
            std::cout<<node_val<<" ";
        }
        std::cout<<std::endl;
    }
}
