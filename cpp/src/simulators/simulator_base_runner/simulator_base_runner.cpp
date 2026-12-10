#include "simulator_base_runner.hpp"


void SimulatorBaseRunner::run_simulation(
        int turns_count,
        int forget_after_N_turns,
        float forgetting_factor,
        int omit_sigma_turns) {
    int n_turns_omit_sigma = (
        turns_count <= omit_sigma_turns) ?
        turns_count :
        omit_sigma_turns;

    for (int i=0; i<n_turns_omit_sigma; i++) {
        sigma_calc.reset_vals();
        move_all_knights(forgetting_factor, false);

        bool perform_forgetting = (!(i%forget_after_N_turns)) ? true : false;
        if (perform_forgetting) {
            board.make_all_knights_forget(forgetting_factor);
        }
    }

    update_sigma();
    for (int i=n_turns_omit_sigma; i<turns_count; i++) {
        // std::cout<<i<< ". SIGMA: "<<sigma<<std::endl;
        move_all_knights(forgetting_factor, true);

        bool perform_forgetting = (!(i%forget_after_N_turns)) ? true : false;
        if (perform_forgetting) {
            board.make_all_knights_forget(forgetting_factor);
        }
        update_sigma();
    }
}
