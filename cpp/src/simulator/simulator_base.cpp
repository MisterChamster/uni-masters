#include "simulator_base.hpp"
#include "board.hpp"
#include "sigma_calc.hpp"


Board* SimulatorBase::get_board_ptr() {
    return &board;
}

Board& SimulatorBase::get_board_ref() {
    return board;
}

void SimulatorBase::update_sigma() {
    sigma = sigma_calc.get_sigma_and_reset();
}
