#pragma once

#include <vector>
#include <filesystem>

#include "mul_runner_base.hpp"
#include "config.hpp"


class MulRunnerESOT : public MulRunnerBase {
private:
    using MulRunnerBase::simulator;

public:
    explicit MulRunnerESOT(bool calc_sigma_when_omitted);

};
