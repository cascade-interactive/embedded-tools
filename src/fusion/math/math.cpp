#include "fusion/math/math.h"

namespace fusion {
namespace math {

float Math::clamp(float value, float min, float max) {
    // Note: min > max is not checked for performance
    // Caller must ensure min <= max
    if (value < min) return min;
    if (value > max) return max;
    return value;
}

float Math::lerp(float a, float b, float t) {
    return a + (b - a) * t;
}

float Math::abs(float value) {
    return value < 0.0f ? -value : value;
}

} // namespace math
} // namespace fusion
