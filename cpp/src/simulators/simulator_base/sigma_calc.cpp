#include <iostream> //TESTING

#include "sigma_calc.hpp"

SigmaCalculator::SigmaCalculator() {
    SigmaCalculator::reset_vals();
}

void SigmaCalculator::reset_vals() {
    winning_probs_sum = 0;
    winning_probs_sum_of_squares = 0;
    fight_count = 0;
}

void SigmaCalculator::add_winning_prob(double winning_prob) {
    winning_probs_sum_of_squares += winning_prob*winning_prob;
    winning_probs_sum += winning_prob;
    fight_count++;
}

double SigmaCalculator::get_sigma() const {
    if (fight_count == 0) return 0;

    double mean_sqared_win_probs = winning_probs_sum_of_squares / fight_count;
    double mean_win_probs = winning_probs_sum / fight_count;

    double sigma_squared = mean_sqared_win_probs - (mean_win_probs*mean_win_probs);
    double sigma_val = std::sqrt(sigma_squared);
    return sigma_val;
}

double SigmaCalculator::get_sigma_and_reset() {
    double sigma_val = get_sigma();

    SigmaCalculator::reset_vals();
    return sigma_val;
}
