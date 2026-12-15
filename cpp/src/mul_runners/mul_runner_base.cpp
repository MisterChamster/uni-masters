#include "mul_runner_base.hpp"


MulRunnerBase::MulRunnerBase(std::unique_ptr<SimulatorBaseRunner> in_sim_class) {
    simulator = std::move(in_sim_class);
}

Board* MulRunnerBase::get_board_ptr() {
    return simulator->get_board_ptr();
}

Board& MulRunnerBase::get_board_ref() {
    return simulator->get_board_ref();
}
