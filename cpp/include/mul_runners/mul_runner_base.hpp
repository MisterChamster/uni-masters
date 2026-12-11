#pragma once

#include <memory>

#include "simulator_base.hpp"


class MulRunnerBase {
public:
    std::unique_ptr<SimulatorBase> simulator;

    explicit MulRunnerBase(std::unique_ptr<SimulatorBase> s);
};
