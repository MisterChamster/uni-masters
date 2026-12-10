#pragma once

#include <string_view>


namespace config {
    inline const int NODE_NEIGHBORS_COUNT = 6;
    inline const int NO_INFLUENCE_CONTROL_PARAM = 1;
    inline const int DEFAULT_TURNS_OMIT_SIGMA = 10;

    inline const std::string DEFAULT_MIDSPACE_CHAR = " ";
    inline const std::string OUTPUTS_DIR_NAME = "output";

    inline const int P_PRECISION_IN_FILE_NAMING = 5;

    // Example Sigma Over Time
    inline const std::string ESOT_FILE_EXT = "txt";
    inline const std::string ESOT_OUTS_DIR = "example_sigma_over_time";
    inline const std::string ESOT_DIRNAME_BASE = "esot_simulation";
    // inline constexpr double TEST_P_VALS[] = {0.1, 0.15, 0.2, 0.25, 0.5, 0.75, 1.0};
    inline constexpr double TEST_P_VALS[] = {0.175, 0.176, 0.1765, 0.17655, 0.177, 0.178, 0.179};

    // Sigma Over Time
    inline const std::string SOT_FILE_EXT = "txt";
    inline const std::string SOT_OUTS_DIR = "sigma_over_time";
    inline const std::string SOT_DIRNAME_BASE = "sot_simulation";

    // Sigma Means
    inline const int SIGMA_MEANS_TILL_END = -1;
    inline const int FIRST_SIGMA_N = 300;
    inline const std::string MEAN_SIGMA_FILE_EXT = "csv";
    inline const std::string MEAN_SIGMA_FILE_NAME = "sigma_means";
    inline const std::string MEAN_SIGMA_DIR_NAME = "sigma_means";
}
