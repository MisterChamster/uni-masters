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

void BoardPrinter::print_board_trianglar(const Board& board) {
    int total_nodes = board.get_total_nodes();
    int edge_len = board.get_edge_len();
    int node_val = 0;

    for (int i=0; i<total_nodes; i+=edge_len*2) {
        std::cout<<" ";
        int j=i;
        while (j<i+edge_len) {
            if (board.is_board_node_knight(j)) node_val++;
            std::cout<<node_val<<" ";
            node_val = 0;
            j++;
        }
        std::cout<<std::endl;

        if (i+1<total_nodes-edge_len) {
            for (int k=j; k<j+edge_len; k++) {
                if (board.is_board_node_knight(k)) node_val++;
                std::cout<<node_val<<" ";
                node_val = 0;
            }
            std::cout<<std::endl;
        }
    }
}

void BoardPrinter::print_board_trianglar_netted(const Board& board) {
    int total_nodes = board.get_total_nodes();
    int edge_len = board.get_edge_len();
    int node_val = 0;

    for (int i=0; i<total_nodes; i+=edge_len*2) {
        if (board.is_board_node_knight(i)) node_val++;
        std::cout<<"  "<<node_val;
        node_val = 0;

        int j=i;
        while (j+1<i+edge_len) {
            if (board.is_board_node_knight(j)) node_val++;
            std::cout<<" - "<<node_val;
            node_val = 0;
            j++;
        }

        if (i+1<total_nodes-edge_len) {
            std::string somestring = "  ʌ";
            for (int l=0; l<edge_len-2; l++) somestring += "   ʌ";
            somestring += "  /";
            std::cout<<std::endl<<somestring<<std::endl;

            if (board.is_board_node_knight(j)) node_val++;
            std::cout<<node_val;
            node_val = 0;

            for (int k=j+1; k<j+edge_len; k++) {
                if (board.is_board_node_knight(k)) node_val++;
                std::cout<<" - "<<node_val;
                node_val = 0;
            }

            if (j+edge_len+1<total_nodes){
                std::string somestring = "  v";
                for (int l=0; l<edge_len-2; l++) {
                    somestring += "   v";
                }
                somestring += "  \\";
                std::cout<<std::endl<<somestring;
            }
            std::cout<<std::endl;
        }
    }
}

void BoardPrinter::print_board_trianglar_wins(
    const Board& board,
    std::string midspace_char) {}
void BoardPrinter::print_neighbors(
    const Board& board,
    int n) {}
void BoardPrinter::print_knight_nodes(const Board& board) {}
