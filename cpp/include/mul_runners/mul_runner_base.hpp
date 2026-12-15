#pragma once

#include <memory>

#include "simulator_base_runner.hpp"


class MulRunnerBase {
public:
    std::unique_ptr<SimulatorBaseRunner> simulator;

    MulRunnerBase() = default;
    explicit MulRunnerBase(std::unique_ptr<SimulatorBaseRunner> s);

    Board* get_board_ptr();
    Board& get_board_ref();
};
