#include <iostream>

#include "utils.hpp"


std::string get_formatted_datetime() {
    char buffer[20] = {};
    std::time_t now = std::time(nullptr);
    std::strftime(
        buffer,
        sizeof(buffer),
        "%Y-%m-%d_%H-%M-%S",
        std::localtime(&now));
    return buffer;
}
