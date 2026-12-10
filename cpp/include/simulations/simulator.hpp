#pragma once

#include <vector>

#include "simulator_base_runner.hpp"
#include "config.hpp"


class Simulator : public SimulatorBaseRunner {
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

    // simulator.cpp
    void run_simulation(
        int turns_count,
        int forget_after_N_turns,
        float forgetting_factor,
        int omit_sigma_turns=config::DEFAULT_TURNS_OMIT_SIGMA);
    void run_simulation_out_sigmas(
        int turns_count,
        int forget_after_N_turns,
        float forgetting_factor,
        std::filesystem::path save_path,
        int omit_sigma_turns=config::DEFAULT_TURNS_OMIT_SIGMA);
    void TESTrun_simulation_out_sigmas_CALC_OMIT_SIGMA(
        int turns_count,
        int forget_after_N_turns,
        float forgetting_factor,
        std::filesystem::path save_path,
        int omit_sigma_turns=config::DEFAULT_TURNS_OMIT_SIGMA);

    // simulator_simulations.cpp
    void simulate_example_sigma_over_time(
        int board_edge_len,
        int turns_count,
        int forget_after_N_turns,
        float forgetting_factor,
        std::filesystem::path project_path,
        int omit_sigma_turns=config::DEFAULT_TURNS_OMIT_SIGMA,
        bool calc_sigma_when_omitted=false);
    void simulate_sigma_over_time(
        int board_edge_len,
        int turns_count,
        const std::vector<double>& knight_probs,
        int forget_after_N_turns,
        float forgetting_factor,
        std::filesystem::path project_path,
        int omit_sigma_turns=config::DEFAULT_TURNS_OMIT_SIGMA);
};
