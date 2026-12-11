#include "mul_runner_base.hpp"


MulRunnerBase::MulRunnerBase(std::unique_ptr<SimulatorBaseRunner> in_sim_class) {
    simulator = std::move(in_sim_class);
}
