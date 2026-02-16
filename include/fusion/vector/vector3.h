#ifndef FUSION_VECTOR_VECTOR3_H
#define FUSION_VECTOR_VECTOR3_H

namespace fusion {
namespace vector {

/**
 * @brief 3D vector class for embedded flight controller
 */
class Vector3 {
public:
    float x;
    float y;
    float z;

    /**
     * @brief Default constructor
     */
    Vector3();

    /**
     * @brief Constructor with values
     * @param x X component
     * @param y Y component
     * @param z Z component
     */
    Vector3(float x, float y, float z);

    /**
     * @brief Calculate magnitude of the vector
     * @return Magnitude
     */
    float magnitude() const;

    /**
     * @brief Calculate squared magnitude (faster, no sqrt)
     * @return Squared magnitude
     */
    float magnitudeSquared() const;

    /**
     * @brief Normalize the vector
     */
    void normalize();

    /**
     * @brief Get normalized copy of the vector
     * @return Normalized vector
     */
    Vector3 normalized() const;

    /**
     * @brief Calculate dot product with another vector
     * @param other Other vector
     * @return Dot product
     */
    float dot(const Vector3& other) const;

    /**
     * @brief Calculate cross product with another vector
     * @param other Other vector
     * @return Cross product
     */
    Vector3 cross(const Vector3& other) const;

    // Operators
    Vector3 operator+(const Vector3& other) const;
    Vector3 operator-(const Vector3& other) const;
    Vector3 operator*(float scalar) const;
    Vector3 operator/(float scalar) const;
    Vector3& operator+=(const Vector3& other);
    Vector3& operator-=(const Vector3& other);
    Vector3& operator*=(float scalar);
    Vector3& operator/=(float scalar);
};

} // namespace vector
} // namespace fusion

#endif // FUSION_VECTOR_VECTOR3_H
