#pragma once

#include <cstdint>
#include <cstdlib>
#include <iostream>

namespace akm
{
using i8  = std::int8_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

inline void panic(const char *message)
{
    std::cerr << "[panic] " << message << '\n';
    std::abort();
}
}  // namespace akm

#define AKM_ASSERT(expr) \
    do \
    { \
        if (!(expr)) \
        { \
            ::akm::panic("assert failed: " #expr); \
        } \
    } while (false)
