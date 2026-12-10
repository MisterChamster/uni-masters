#pragma once

#include "board.hpp"
#include "sigma_calc.hpp"


class SimulatorBase{
public:
    // Fields
    Board board;
    double sigma;
    SigmaCalculator sigma_calc;

    Board* get_board_ptr();
    Board& get_board_ref();

    void update_sigma();
};
