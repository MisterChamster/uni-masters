#pragma once

#include <vector>
#include <stdexcept> //temp!

#include "simulator_base_runner.hpp"
#include "config.hpp"


class SimulatorCalcOmittedSigma : public SimulatorBaseRunner {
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
    // simulator_base_lifecycle.cpp
    using SimulatorBaseRunner::SimulatorBaseRunner;
    using SimulatorBaseRunner::initialize;
    using SimulatorBaseRunner::full_reset;
    using SimulatorBaseRunner::reconstruct;

    using SimulatorBaseRunner::get_board_ptr;
    using SimulatorBaseRunner::get_board_ref;

    // simulator_base_runner.cpp
    virtual void run_simulation(
        int turns_count,
        int forget_after_N_turns,
        float forgetting_factor,
        int omit_sigma_turns=config::DEFAULT_TURNS_OMIT_SIGMA) {
            throw std::logic_error("NOT IMPLEMENTED");};
    virtual void run_simulation_out_sigmas(
        int turns_count,
        int forget_after_N_turns,
        float forgetting_factor,
        std::filesystem::path save_path,
        int omit_sigma_turns=config::DEFAULT_TURNS_OMIT_SIGMA
            ) override;
};
