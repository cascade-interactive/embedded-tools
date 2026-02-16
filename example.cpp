#include <fusion/fusion.h>
#include <iostream>

int main() {
    std::cout << "Fusion Embedded Flight Controller Library - Example" << std::endl;
    std::cout << "===================================================" << std::endl << std::endl;

    // Test math operations
    std::cout << "Math Operations:" << std::endl;
    float clamped = fusion::math::Math::clamp(10.0f, 0.0f, 5.0f);
    std::cout << "  clamp(10.0, 0.0, 5.0) = " << clamped << std::endl;
    
    float lerped = fusion::math::Math::lerp(0.0f, 10.0f, 0.5f);
    std::cout << "  lerp(0.0, 10.0, 0.5) = " << lerped << std::endl;
    
    float absVal = fusion::math::Math::abs(-5.0f);
    std::cout << "  abs(-5.0) = " << absVal << std::endl;
    std::cout << std::endl;

    // Test vector operations
    std::cout << "Vector Operations:" << std::endl;
    fusion::vector::Vector3 v1(1.0f, 2.0f, 3.0f);
    fusion::vector::Vector3 v2(4.0f, 5.0f, 6.0f);
    
    std::cout << "  v1 = (" << v1.x << ", " << v1.y << ", " << v1.z << ")" << std::endl;
    std::cout << "  v2 = (" << v2.x << ", " << v2.y << ", " << v2.z << ")" << std::endl;
    
    fusion::vector::Vector3 sum = v1 + v2;
    std::cout << "  v1 + v2 = (" << sum.x << ", " << sum.y << ", " << sum.z << ")" << std::endl;
    
    float dotProduct = v1.dot(v2);
    std::cout << "  v1.dot(v2) = " << dotProduct << std::endl;
    
    fusion::vector::Vector3 crossProduct = v1.cross(v2);
    std::cout << "  v1.cross(v2) = (" << crossProduct.x << ", " << crossProduct.y << ", " << crossProduct.z << ")" << std::endl;
    
    float magnitude = v1.magnitude();
    std::cout << "  v1.magnitude() = " << magnitude << std::endl;
    
    fusion::vector::Vector3 normalized = v1.normalized();
    std::cout << "  v1.normalized() = (" << normalized.x << ", " << normalized.y << ", " << normalized.z << ")" << std::endl;

    return 0;
}
