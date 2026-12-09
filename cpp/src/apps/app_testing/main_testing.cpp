#include <iostream>
#include <filesystem>

#include "board.hpp"
#include "simulator.hpp"
#include "file_ops.hpp"


int main(int argc, char* argv[]) {
    if (argc != 6) {
        std::cerr<<"Too many arguments\n";
        return 1;}

    std::filesystem::path project_path = get_project_path(argv);

    // std::cout<<"Hello arg!!:          "<<argv[0]<<std::endl;
    std::cout<<"board_edge_len:       "<<argv[1]<<std::endl;
    std::cout<<"knight_probability:   "<<argv[2]<<std::endl;
    std::cout<<"turns_count:          "<<argv[3]<<std::endl;
    std::cout<<"forgetting_factor:    "<<argv[4]<<std::endl;
    std::cout<<"forget_after_N_turns: "<<argv[5]<<std::endl;
    std::cout<<std::endl;

    int board_edge_len       = std::stoi(argv[1]);
    float knight_probability = std::stof(argv[2]);
    int turns_count          = std::stoi(argv[3]);
    float forgetting_factor  = std::stof(argv[4]);
    int forget_after_N_turns = std::stoi(argv[5]);


    Simulator simulator = Simulator(
        board_edge_len,
        knight_probability);
    Board* board_ptr = simulator.get_board_ptr();
    // board_ptr->print_board_sqared();
    // std::cout<<std::endl;
// board_ptr->print_board_trianglar();
    board_ptr->print_board_trianglar_wins();
    // board_ptr->print_board_trianglar_wins();
    // std::cout<<std::endl;
    // board_ptr->print_board_trianglar_wins();
    std::cout<<std::endl;
    std::cout<<std::endl;
    std::cout<<std::endl;

    // simulator.move_all_knights_n(turns_count, forget_after_N_turns, forgetting_factor);

    // board_ptr->print_board_trianglar_wins(".");
    std::cout<<std::endl;
    return 0;
}
