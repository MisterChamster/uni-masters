cmake_minimum_required(VERSION 3.31.0)
set(CMAKE_CXX_STANDARD 17)

project(Triangle_n
    VERSION 1.0.0
    LANGUAGES CXX
)

# ================== TESTING ==================
add_executable(main_testing
    # app
    src/apps/app_testing/main_testing.cpp

    # board
    src/board/board.cpp
    src/board/board_printers.cpp
    src/board/board_construct_reset.cpp
    src/board/board_node.cpp

    # simulator
    src/simulator/simulator.cpp
    src/simulator/simulator_construct_reset.cpp
    src/simulator/simulator_simulations.cpp
    src/simulator/sigma_calc.cpp

    # file operations
    src/file_ops/file_ops_common.cpp
    src/file_ops/file_ops_sot_simulations.cpp

    # common
    src/common/utils.cpp
)
# Cpp min version
target_compile_features(main_testing PRIVATE cxx_std_17)
# Locate header files
target_include_directories(main_testing PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
    ${CMAKE_CURRENT_SOURCE_DIR}/include/board)
# Exec locations
set_target_properties(main_testing PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_SOURCE_DIR}/../build")


# ================== EXAMPLE SOT ==================
add_executable(example_sigma_over_time
    # app
    src/apps/app_example_sigma_over_time/example_sigma_over_time.cpp

    # board
    src/board/board.cpp
    # src/board/board_printers.cpp
    src/board/board_construct_reset.cpp
    src/board/board_node.cpp

    # simulator
    src/simulator/simulator.cpp
    src/simulator/simulator_construct_reset.cpp
    src/simulator/simulator_simulations.cpp
    src/simulator/sigma_calc.cpp

    # file operations
    src/file_ops/file_ops_common.cpp
    src/file_ops/file_ops_sot_simulations.cpp

    # common
    src/common/utils.cpp
)
target_compile_features(example_sigma_over_time PRIVATE cxx_std_17)
target_include_directories(example_sigma_over_time PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
    ${CMAKE_CURRENT_SOURCE_DIR}/include/board)
set_target_properties(example_sigma_over_time PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_SOURCE_DIR}/../build")


# ================== SOT ==================
add_executable(sigma_over_time
    # app
    src/apps/app_sigma_over_time/sigma_over_time.cpp

    # board
    src/board/board.cpp
    # src/board/board_printers.cpp
    src/board/board_construct_reset.cpp
    src/board/board_node.cpp

    # simulator
    src/simulator/simulator.cpp
    src/simulator/simulator_construct_reset.cpp
    src/simulator/simulator_simulations.cpp
    src/simulator/sigma_calc.cpp

    # file operations
    src/file_ops/file_ops_common.cpp
    src/file_ops/file_ops_sot_simulations.cpp

    # common
    src/common/utils.cpp
)
target_compile_features(sigma_over_time PRIVATE cxx_std_17)
target_include_directories(sigma_over_time PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
    ${CMAKE_CURRENT_SOURCE_DIR}/include/board)
set_target_properties(sigma_over_time PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_SOURCE_DIR}/../build")


# ================== MEAN SIGMAS ==================
add_executable(mean_sigmas
    # app
    src/apps/app_mean_sigmas/mean_sigmas.cpp

    # file operations
    src/file_ops/file_ops_common.cpp
    src/file_ops/file_ops_sot_simulations.cpp
    src/file_ops/file_ops_mean_sigmas.cpp

    # sot data file
    src/sot_data_file/sot_data_file.cpp

    # sig meaner
    src/sig_meaner/sig_meaner.cpp

    # common
    src/common/utils.cpp
)
target_compile_features(mean_sigmas PRIVATE cxx_std_17)
target_include_directories(mean_sigmas PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
    ${CMAKE_CURRENT_SOURCE_DIR}/include/board)
set_target_properties(mean_sigmas PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_SOURCE_DIR}/../build")
