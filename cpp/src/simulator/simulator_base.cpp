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

double SimulatorBase::calc_winning_prob(
        int wins_k1, int wins_k2,
        float control_param) {
    return 1/(1+exp(control_param*(wins_k2-wins_k1)));
}
