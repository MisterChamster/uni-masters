#pragma once

#include "mul_runner_base.hpp"


class MulRunnerSOT : public MulRunnerBase {
private:
    using MulRunnerBase::simulator;

public:
    MulRunnerSOT();
};
