#include "simulator_base.hpp"
#include "board.hpp"
#include "sigma_calc.hpp"


SimulatorBase::SimulatorBase() {
    board = Board();
    sigma = 0;
    sigma_calc = SigmaCalculator();
}

SimulatorBase::SimulatorBase(int board_edge_len, double knight_probability) {
    initialize(board_edge_len, knight_probability);
}

void SimulatorBase::initialize(int board_edge_len, double knight_probability) {
    board = Board(board_edge_len, knight_probability);
    sigma = 0;
    sigma_calc = SigmaCalculator();
}

void SimulatorBase::full_reset() {
    board.reset_board();
    sigma = 0;
    sigma_calc.reset_vals();
}

void SimulatorBase::reconstruct(int board_edge_len, double knight_probability) {
    full_reset();
    initialize(board_edge_len, knight_probability);
}
