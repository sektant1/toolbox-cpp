#pragma once

#include <cmath>

namespace akm
{
    struct vec2
    {
        float x = 0.0f;
        float y = 0.0f;
    };

    inline vec2 operator+(vec2 a, vec2 b)
    {
        return {a.x + b.x, a.y + b.y};
    }

    inline vec2 operator-(vec2 a, vec2 b)
    {
        return {a.x - b.x, a.y - b.y};
    }

    inline vec2 operator*(vec2 v, float s)
    {
        return {v.x * s, v.y * s};
    }

    inline float dot(vec2 a, vec2 b)
    {
        return a.x * b.x + a.y * b.y;
    }

    inline float length(vec2 v)
    {
        return std::sqrt(dot(v, v));
    }
}
