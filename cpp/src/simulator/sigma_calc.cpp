#include <iostream>

#include "sigma_calc.hpp"

SigmaCalculator::SigmaCalculator() {
    SigmaCalculator::reset_vals();
}

void SigmaCalculator::reset_vals() {
    winning_probs_sum = 0;
    winning_probs_2pow_sum = 0;
    fight_count = 0;
}

void SigmaCalculator::add_winning_prob(double winning_prob) {
    winning_probs_2pow_sum += winning_prob*winning_prob;
    winning_probs_sum += winning_prob;
    fight_count++;
}

double SigmaCalculator::get_sigma() {
    if (fight_count == 0) {
        SigmaCalculator::reset_vals();
        return 0;
    }

    winning_probs_2pow_sum /= fight_count;
    winning_probs_sum /= fight_count;

    double sigma_2pow = winning_probs_2pow_sum - (winning_probs_sum*winning_probs_sum);
    double sigma_val = std::sqrt(sigma_2pow);
    return sigma_val;
}

double SigmaCalculator::get_sigma_and_reset() {
    double sigma_val = get_sigma();

    SigmaCalculator::reset_vals();
    return sigma_val;
}
