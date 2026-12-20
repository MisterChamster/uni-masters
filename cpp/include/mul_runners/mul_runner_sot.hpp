#pragma once

#include <vector>
#include <filesystem>

#include "mul_runner_base.hpp"
#include "config.hpp"


class MulRunnerSOT : public MulRunnerBase {
private:
    using MulRunnerBase::simulator;

public:
    MulRunnerSOT();

    using MulRunnerBase::get_board_ptr;
    using MulRunnerBase::get_board_ref;

    void simulate_sigma_over_time(
        int board_edge_len,
        int turns_count,
        const std::vector<double>& knight_probs,
        int forget_after_N_turns,
        float forgetting_factor,
        std::filesystem::path project_path,
        int omit_sigma_turns=config::DEFAULT_TURNS_OMIT_SIGMA);
};
