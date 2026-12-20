#include <iostream>
#include <filesystem>

#include "board.hpp"
#include "board_printer.hpp"
#include "board_saver.hpp"
#include "simulator_base_runner.hpp"
#include "mul_runner_base.hpp"
#include "mul_runner_esot.hpp"
#include "file_ops_common.hpp"


int main(int argc, char* argv[]) {
    if (argc != 6) {
        std::cerr<<"Too many arguments\n";
        return 1;}

    int board_edge_len       = std::stoi(argv[1]);
    float knight_probability = std::stof(argv[2]);
    int turns_count          = std::stoi(argv[3]);
    float forgetting_factor  = std::stof(argv[4]);
    int forget_after_N_turns = std::stoi(argv[5]);

    std::filesystem::path project_path = get_project_path(argv);
    std::filesystem::path position_wins_out = project_path / "output" / "position_wins";
    std::string knight_prob_str = std::to_string(knight_probability);
    std::string position_wins_filename = "p=" + knight_prob_str + ".txt";

    // std::cout<<"Hello arg!!:          "<<argv[0]<<std::endl;
    std::cout<<"board_edge_len:       "<<board_edge_len<<std::endl;
    std::cout<<"knight_probability:   "<<knight_probability<<std::endl;
    std::cout<<"turns_count:          "<<turns_count<<std::endl;
    std::cout<<"forgetting_factor:    "<<forgetting_factor<<std::endl;
    std::cout<<"forget_after_N_turns: "<<forget_after_N_turns<<std::endl;
    std::cout<<std::endl;

    MulRunnerESOT mulrunner = MulRunnerESOT(false);
    Board &board_rf = mulrunner.get_board_ref();
    Board *board_pr = mulrunner.get_board_ptr();

    SimulatorBaseRunner simulator = SimulatorBaseRunner(
        board_edge_len,
        knight_probability);
    Board& board_ref = simulator.get_board_ref();
    std::cout<<std::endl;
    std::cout<<std::endl;
    std::cout<<std::endl;
    std::cout<<std::endl;
    // BoardPrinter::print_board_trianglar_wins(board_ref);
    std::cout<<std::endl;
    std::cout<<"BREAKLINE"<<std::endl;
    std::cout<<std::endl;

    simulator.run_simulation(turns_count, forget_after_N_turns, forgetting_factor);

    BoardPrinter::print_position_wins(board_ref);
    BoardPrinter::print_board_trianglar_wins(board_ref);
    std::cout<<std::endl;
    std::cout<<std::endl;
    BoardSaver::save_position_wins(position_wins_out/position_wins_filename, board_ref);
    std::cout<<std::endl;
    return 0;
}
