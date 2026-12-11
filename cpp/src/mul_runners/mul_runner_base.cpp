#include "mul_runner_base.hpp"

MulRunnerBase::MulRunnerBase(std::unique_ptr<SimulatorBase> in_sim_class) {
    simulator = std::move(in_sim_class);
}
