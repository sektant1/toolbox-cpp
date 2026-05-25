#pragma once

#include <iostream>
#include <string_view>

namespace akm::log
{
inline void info(std::string_view msg)
{
    std::cout << "[info] " << msg << '\n';
}

inline void warn(std::string_view msg)
{
    std::cout << "[warn] " << msg << '\n';
}

inline void error(std::string_view msg)
{
    std::cerr << "[error] " << msg << '\n';
}
}  // namespace akm::log
