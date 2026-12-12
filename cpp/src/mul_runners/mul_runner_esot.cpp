#include <memory>

#include "mul_runner_esot.hpp"
#include "simulator_base_runner.hpp"
#include "simulator_calc_omitted_sigma.hpp"


MulRunnerESOT::MulRunnerESOT(bool calc_sigma_when_omitted) {
    if (calc_sigma_when_omitted)
        simulator = std::make_unique<SimulatorCalcOmittedSigma>();
    else
        simulator = std::make_unique<SimulatorBaseRunner>();
}
