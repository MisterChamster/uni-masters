#pragma once


class SigmaCalculator {
private:
    double winning_probs_sum_of_squares;
    double winning_probs_sum;
    int fight_count;


public:
    SigmaCalculator();
    void reset_vals();
    void add_winning_prob(double winning_prob);
    double get_sigma() const;
    double get_sigma_and_reset();
};
