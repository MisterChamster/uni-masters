#pragma once

#include "board.hpp"
#include "sigma_calc.hpp"
#include "config.hpp"


class SimulatorBase{
public:
    // Fields
    Board board;
    double sigma;
    SigmaCalculator sigma_calc;

    Board* get_board_ptr();
    Board& get_board_ref();

    void update_sigma();
    double calc_winning_prob(
        int wins_k1,
        int wins_k2,
        float control_param=config::NO_INFLUENCE_CONTROL_PARAM);
    void move_all_knights(
        float forgetting_factor,
        bool use_sigma);

    SimulatorBase();
    SimulatorBase(int board_edge_len, double knight_probability);
    void initialize(int board_edge_len, double knight_probability);
    void full_reset();
    void reconstruct(int board_edge_len, double knight_probability);
};
