cmake_minimum_required(VERSION 3.7.2) #compatible with version of cmake on Euler
set(CMAKE_CXX_STANDARD 17)

project(Triangle_n
    VERSION 1.0.0
    LANGUAGES CXX
)

# ====== Variables ======
set(PROJECT_DIR "${CMAKE_SOURCE_DIR}/..")
set(BUILD_DIR "${PROJECT_DIR}/build")

# include
set(INCLUDE_DIR "${CMAKE_CURRENT_SOURCE_DIR}/include")

set(INCLUDE_BOARD_DIR "${INCLUDE_DIR}/board")
set(INCLUDE_SIMULATORS_DIR "${INCLUDE_DIR}/simulators")
set(INCLUDE_MULRUNNERS_DIR "${INCLUDE_DIR}/mul_runners")
set(INCLUDE_MEANSIGMA_DIR "${INCLUDE_DIR}/mean_sigmas")
set(INCLUDE_COMMON_DIR "${INCLUDE_DIR}/common")

# src
set(SRC_DIR "${PROJECT_DIR}/cpp/src")

set(APPS_DIR "${SRC_DIR}/apps")
set(BOARD_DIR "${SRC_DIR}/board")
set(MULRUNNERS_DIR "${SRC_DIR}/mul_runners")
set(FILEOPS_DIR "${SRC_DIR}/file_ops")
set(SOTDATAFILE_DIR "${SRC_DIR}/sot_data_file")
set(SIGMEANER_DIR "${SRC_DIR}/sig_meaner")
set(COMMONS_DIR "${SRC_DIR}/common")

set(SIMULATORS_DIR "${SRC_DIR}/simulators")
set(SIMULATOR_BASE_DIR "${SIMULATORS_DIR}/simulator_base")
set(SIMULATOR_BASERUNNER_DIR "${SIMULATORS_DIR}/simulator_base_runner")
set(SIMULATOR_CALCOMITSIGMA_DIR "${SIMULATORS_DIR}/simulator_calc_omitted_sigma")
set(SIMULATOR_MEANRUNS_DIR "${SIMULATORS_DIR}/simulator_mean_runs")


# ================== TESTING ==================
add_executable(main_testing
    # app
    ${APPS_DIR}/app_testing/main_testing.cpp

    # board
    ${BOARD_DIR}/board.cpp
    ${BOARD_DIR}/board_printer.cpp
    ${BOARD_DIR}/board_saver.cpp
    ${BOARD_DIR}/board_construct_reset.cpp
    ${BOARD_DIR}/board_node.cpp

    # simulators
    ${SIMULATOR_BASE_DIR}/sigma_calc.cpp
    ${SIMULATOR_BASE_DIR}/simulator_base.cpp
    ${SIMULATOR_BASE_DIR}/simulator_base_lifecycle.cpp
    ${SIMULATOR_BASERUNNER_DIR}/simulator_base_runner.cpp
    ${SIMULATOR_CALCOMITSIGMA_DIR}/simulator_calc_omitted_sigma.cpp

    # mul_runners
    ${MULRUNNERS_DIR}/file_ops_mulrunners.cpp
    ${MULRUNNERS_DIR}/mul_runner_base.cpp
    ${MULRUNNERS_DIR}/mul_runner_esot.cpp

    # common
    ${COMMONS_DIR}/utils.cpp
    ${COMMONS_DIR}/file_ops_common.cpp
)
# Cpp min version
target_compile_features(main_testing PRIVATE cxx_std_17)
# Locate header files
target_include_directories(main_testing PRIVATE
    ${INCLUDE_DIR}
    ${INCLUDE_BOARD_DIR}
    ${INCLUDE_SIMULATORS_DIR}
    ${INCLUDE_MULRUNNERS_DIR}
    ${INCLUDE_COMMON_DIR})
# Exec locations
set_target_properties(main_testing PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY ${BUILD_DIR})


# ================== EXAMPLE SOT ==================
add_executable(example_sigma_over_time
    # app
    ${APPS_DIR}/app_example_sigma_over_time/example_sigma_over_time.cpp

    # board
    ${BOARD_DIR}/board.cpp
    # ${BOARD_DIR}/board_printer.cpp
    ${BOARD_DIR}/board_construct_reset.cpp
    ${BOARD_DIR}/board_node.cpp

    # simulators/simulator_base
    ${SIMULATOR_BASE_DIR}/sigma_calc.cpp
    ${SIMULATOR_BASE_DIR}/simulator_base.cpp
    ${SIMULATOR_BASE_DIR}/simulator_base_lifecycle.cpp

    # simulators/simulator_base_runner
    ${SIMULATOR_BASERUNNER_DIR}/simulator_base_runner.cpp

    # simulators/simulator_calc_omitted_sigma
    ${SIMULATOR_CALCOMITSIGMA_DIR}/simulator_calc_omitted_sigma.cpp

    # mul_runners
    ${MULRUNNERS_DIR}/mul_runner_base.cpp
    ${MULRUNNERS_DIR}/mul_runner_esot.cpp
    ${MULRUNNERS_DIR}/file_ops_mulrunners.cpp

    # common
    ${COMMONS_DIR}/utils.cpp
    ${COMMONS_DIR}/file_ops_common.cpp
)
target_compile_features(example_sigma_over_time PRIVATE cxx_std_17)
target_include_directories(example_sigma_over_time PRIVATE
    ${INCLUDE_DIR}
    ${INCLUDE_BOARD_DIR}
    ${INCLUDE_SIMULATORS_DIR}
    ${INCLUDE_MULRUNNERS_DIR}
    ${INCLUDE_COMMON_DIR})
set_target_properties(example_sigma_over_time PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY ${BUILD_DIR})


# ================== SOT ==================
add_executable(sigma_over_time
    # app
    ${APPS_DIR}/app_sigma_over_time/sigma_over_time.cpp

    # board
    ${BOARD_DIR}/board.cpp
    # ${BOARD_DIR}/board_printer.cpp
    ${BOARD_DIR}/board_construct_reset.cpp
    ${BOARD_DIR}/board_node.cpp

    # simulators
    ${SIMULATOR_BASE_DIR}/sigma_calc.cpp
    ${SIMULATOR_BASE_DIR}/simulator_base.cpp
    ${SIMULATOR_BASE_DIR}/simulator_base_lifecycle.cpp
    ${SIMULATOR_BASERUNNER_DIR}/simulator_base_runner.cpp

    # mul_runners
    ${MULRUNNERS_DIR}/mul_runner_base.cpp
    ${MULRUNNERS_DIR}/mul_runner_sot.cpp
    ${MULRUNNERS_DIR}/file_ops_mulrunners.cpp

    # common
    ${COMMONS_DIR}/utils.cpp
    ${COMMONS_DIR}/file_ops_common.cpp
)
target_compile_features(sigma_over_time PRIVATE cxx_std_17)
target_include_directories(sigma_over_time PRIVATE
    ${INCLUDE_DIR}
    ${INCLUDE_BOARD_DIR}
    ${INCLUDE_SIMULATORS_DIR}
    ${INCLUDE_MULRUNNERS_DIR}
    ${INCLUDE_COMMON_DIR})
set_target_properties(sigma_over_time PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY ${BUILD_DIR})


# ================== MEAN SIGMAS ==================
add_executable(mean_sigmas
    # app
    ${APPS_DIR}/app_mean_sigmas/mean_sigmas.cpp

    # sot data file
    ${SOTDATAFILE_DIR}/sot_data_file.cpp

    # sig meaner
    ${SIGMEANER_DIR}/sig_meaner.cpp
    ${SIGMEANER_DIR}/file_ops_mean_sigmas.cpp

    # common
    ${COMMONS_DIR}/utils.cpp
    ${COMMONS_DIR}/file_ops_common.cpp
)
target_compile_features(mean_sigmas PRIVATE cxx_std_17)
target_include_directories(mean_sigmas PRIVATE
    ${INCLUDE_DIR}
    ${INCLUDE_BOARD_DIR}
    ${INCLUDE_MEANSIGMA_DIR}
    ${INCLUDE_COMMON_DIR})
set_target_properties(mean_sigmas PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY ${BUILD_DIR})


# ================== MEAN RUNS ==================
add_executable(mean_runs
    # app
    ${APPS_DIR}/app_mean_runs/mean_runs.cpp

    # board
    ${BOARD_DIR}/board.cpp
    ${BOARD_DIR}/board_printer.cpp
    ${BOARD_DIR}/board_construct_reset.cpp
    ${BOARD_DIR}/board_node.cpp

    # simulators
    ${SIMULATOR_BASE_DIR}/sigma_calc.cpp
    ${SIMULATOR_BASE_DIR}/simulator_base.cpp
    ${SIMULATOR_BASE_DIR}/simulator_base_lifecycle.cpp
    ${SIMULATOR_BASERUNNER_DIR}/simulator_base_runner.cpp
    ${SIMULATOR_MEANRUNS_DIR}/simulator_mean_runs.cpp

    # # sot data file
    # ${SOTDATAFILE_DIR}/sot_data_file.cpp

    # # sig meaner
    # ${SIGMEANER_DIR}/sig_meaner.cpp
    # ${SIGMEANER_DIR}/file_ops_mean_sigmas.cpp

    # common
    ${COMMONS_DIR}/utils.cpp
    ${COMMONS_DIR}/file_ops_common.cpp
)
target_compile_features(mean_runs PRIVATE cxx_std_17)
target_include_directories(mean_runs PRIVATE
    ${INCLUDE_DIR}
    ${INCLUDE_BOARD_DIR}
    ${INCLUDE_SIMULATORS_DIR}
    ${INCLUDE_MEANSIGMA_DIR}
    ${INCLUDE_COMMON_DIR})
set_target_properties(mean_runs PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY ${BUILD_DIR})
