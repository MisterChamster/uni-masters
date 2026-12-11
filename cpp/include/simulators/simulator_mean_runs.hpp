#pragma once

#include <vector>

#include "simulator_base_runner.hpp"
#include "config.hpp"


class SimulatorMeanRuns : public SimulatorBaseRunner {
private:
    // Fields (explicit)
    using SimulatorBaseRunner::board;
    using SimulatorBaseRunner::sigma;
    using SimulatorBaseRunner::sigma_calc;

    // simulator_base.cpp
    using SimulatorBaseRunner::update_sigma;
    using SimulatorBaseRunner::calc_winning_prob;
    using SimulatorBaseRunner::move_all_knights;

public:
    // simulator_base.cpp
    using SimulatorBaseRunner::SimulatorBaseRunner;
    using SimulatorBaseRunner::initialize;
    using SimulatorBaseRunner::full_reset;
    using SimulatorBaseRunner::reconstruct;

    using SimulatorBaseRunner::get_board_ptr;
    using SimulatorBaseRunner::get_board_ref;

    int runs;
    std::vector<double> turun_sigma_sum;

    void run_simulation(
        int turns_count,
        int forget_after_N_turns,
        float forgetting_factor,
        int omit_sigma_turns=config::DEFAULT_TURNS_OMIT_SIGMA) override;
};
