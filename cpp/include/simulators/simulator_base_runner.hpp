#pragma once

#include "simulator_base.hpp"


class SimulatorBaseRunner : public SimulatorBase {
public:
    // Fields (explicit)
    using SimulatorBase::board;
    using SimulatorBase::sigma;
    using SimulatorBase::sigma_calc;

    // simulator_base.cpp
    using SimulatorBase::update_sigma;
    using SimulatorBase::calc_winning_prob;
    using SimulatorBase::move_all_knights;

    // simulator_base.cpp
    using SimulatorBase::SimulatorBase;
    using SimulatorBase::initialize;
    using SimulatorBase::full_reset;
    using SimulatorBase::reconstruct;

    using SimulatorBase::get_board_ptr;
    using SimulatorBase::get_board_ref;
};
