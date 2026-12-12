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

void MulRunnerESOT::simulate_example_sigma_over_time(
    int board_edge_len,
    int turns_count,
    int forget_after_N_turns,
    float forgetting_factor,
    std::filesystem::path project_path,
    int omit_sigma_turns) {

}
