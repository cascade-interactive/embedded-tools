#ifndef FUSION_MATH_MATH_H
#define FUSION_MATH_MATH_H

namespace fusion {
namespace math {

/**
 * @brief Basic mathematical operations for embedded flight controller
 */
class Math {
public:
    /**
     * @brief Clamp a value between minimum and maximum
     * @param value The value to clamp
     * @param min Minimum value (must be <= max)
     * @param max Maximum value (must be >= min)
     * @return Clamped value
     * @note If min > max, behavior is undefined
     */
    static float clamp(float value, float min, float max);

    /**
     * @brief Linear interpolation between two values
     * @param a Start value
     * @param b End value
     * @param t Interpolation factor (0.0 to 1.0)
     * @return Interpolated value
     */
    static float lerp(float a, float b, float t);

    /**
     * @brief Calculate absolute value
     * @param value Input value
     * @return Absolute value
     */
    static float abs(float value);
};

} // namespace math
} // namespace fusion

#endif // FUSION_MATH_MATH_H
