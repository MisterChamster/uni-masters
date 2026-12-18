#include <iostream>

#include "board_printer.hpp"
#include "config.hpp"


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
        std::string midspace_char) {
    int total_nodes = board.get_total_nodes();
    int edge_len = board.get_edge_len();
    std::string num_to_print;
    BoardNode* curr_bnode_ptr = nullptr;

    for (int i=0; i<total_nodes; i+=edge_len*2) {
        curr_bnode_ptr = board.get_ptr_from_board_nodes(i);
        num_to_print = curr_bnode_ptr->get_wins_to_print(midspace_char);
        std::cout<<"  "<<num_to_print;

        int j=i;
        while (j+1<i+edge_len) {
            curr_bnode_ptr = board.get_ptr_from_board_nodes(j);
            num_to_print = curr_bnode_ptr->get_wins_to_print(midspace_char);
            std::cout<<" "<<num_to_print;
            j++;
        }

        if (i+1<total_nodes-edge_len) {
            curr_bnode_ptr = board.get_ptr_from_board_nodes(j);
            num_to_print = curr_bnode_ptr->get_wins_to_print(midspace_char);
            std::cout<<std::endl<<std::endl<<num_to_print;

            for (int k=j+1; k<j+edge_len; k++) {
                curr_bnode_ptr = board.get_ptr_from_board_nodes(k);
                num_to_print = curr_bnode_ptr->get_wins_to_print(midspace_char);
                std::cout<<" "<<num_to_print;
            }

            if (j+edge_len+1<total_nodes) std::cout<<std::endl;
            std::cout<<std::endl;
        }
    }
}

void BoardPrinter::print_node_neighbors(
        const Board& board,
        int index) {
    int* neighbors = board.get_neighbors(index);
    int neighbors_count = config::NODE_NEIGHBORS_COUNT;

    for (int i=0; i<neighbors_count; i++) {
        std::cout<<neighbors[i]<<" ";
    }
    std::cout<<std::endl;
}

void BoardPrinter::print_knight_nodes(const Board& board) {
    std::cout<<"Address\n";
    for (int i=0; i<board.get_total_knights(); i++) {
        BoardNode* knight = board.get_ptr_from_knight_nodes(i);
        std::cout<<knight<<std::endl;
    }
}

void BoardPrinter::print_position_wins(const Board& board) {
    int edge_length = board.get_edge_len();

    std::cout<<"Hello position wins!\n";
    for (int i=0; i<edge_length; i++) {
        for (int j=0; j<edge_length; j++) {
            int node_index = i*edge_length+j;
            int wins = board.get_node_wins(node_index);
            std::cout<<i<<" "<<j<<" "<<wins<<std::endl;
        }
        std::cout<<std::endl;
    }
}
