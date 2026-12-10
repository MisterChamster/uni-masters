#pragma once

#include "simulator_base.hpp"
#include "config.hpp"



class SimulatorBaseRunner : public SimulatorBase {
public:
    // Fields (explicit)
    using SimulatorBase::board;
    using SimulatorBase::sigma;
    using SimulatorBase::sigma_calc;

    // simulator_base.cpp
    using SimulatorBase::update_sigma;
    using SimulatorBase::calc_winning_prob;
    using SimulatorBase::move_all_knights;

    // simulator_base.cpp
    using SimulatorBase::SimulatorBase;
    using SimulatorBase::initialize;
    using SimulatorBase::full_reset;
    using SimulatorBase::reconstruct;

    using SimulatorBase::get_board_ptr;
    using SimulatorBase::get_board_ref;

    // simulator_base_runner.cpp
    virtual void run_simulation(
        int turns_count,
        int forget_after_N_turns,
        float forgetting_factor,
        int omit_sigma_turns=config::DEFAULT_TURNS_OMIT_SIGMA);
    virtual void run_simulation_out_sigmas(
        int turns_count,
        int forget_after_N_turns,
        float forgetting_factor,
        std::filesystem::path save_path,
        int omit_sigma_turns=config::DEFAULT_TURNS_OMIT_SIGMA);
};
