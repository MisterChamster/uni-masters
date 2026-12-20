#pragma once

#include <filesystem>

#include "mul_runner_base.hpp"
#include "config.hpp"


class MulRunnerESOT : public MulRunnerBase {
private:
    using MulRunnerBase::simulator;

public:
    explicit MulRunnerESOT(bool calc_sigma_when_omitted);

    using MulRunnerBase::get_board_ptr;
    using MulRunnerBase::get_board_ref;

    void simulate_example_sigma_over_time(
        int board_edge_len,
        int turns_count,
        int forget_after_N_turns,
        float forgetting_factor,
        std::filesystem::path project_path,
        int omit_sigma_turns);
};
