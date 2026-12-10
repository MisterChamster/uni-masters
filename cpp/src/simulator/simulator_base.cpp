#include "simulator_base.hpp"
#include "board.hpp"


Board* SimulatorBase::get_board_ptr() {
    return &board;
}

Board& SimulatorBase::get_board_ref() {
    return board;
}
