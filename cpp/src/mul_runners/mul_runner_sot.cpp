#include <memory>

#include "mul_runner_sot.hpp"
#include "simulator_base_runner.hpp"


MulRunnerSOT::MulRunnerSOT() : MulRunnerBase(
    std::make_unique<SimulatorBaseRunner>()) {}
