#include <filesystem>
#include <iostream> //temp
#include <fstream>
#include <sstream>
#include <stdexcept>

#include "board.hpp"
#include "board_saver.hpp"


void BoardSaver::save_position_wins(
        const std::filesystem::path& out_filepath,
        const Board& board) {
    int edge_length = board.get_edge_len();

    std::ostringstream oss;

    for (int i=0; i<edge_length; i++) {
        for (int j=0; j<edge_length; j++) {
            int node_index = i * edge_length + j;
            int wins = board.get_node_wins(node_index);
            oss << i << " " << j << " " << wins << '\n';
        }
        oss << '\n';
    }

    std::ofstream file(out_filepath);

    file << oss.str();
}
