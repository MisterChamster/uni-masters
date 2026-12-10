#pragma once

#include "board.hpp"
#include "sigma_calc.hpp"


class SimulatorBase{
public:
    // Fields
    Board board;
    double sigma;
    SigmaCalculator sigma_calc;

};
