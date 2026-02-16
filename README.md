# Fusion Embedded Flight Controller Library

A lightweight math library for embedded flight controllers.

## Structure

```
embedded-tools/
├── include/
│   └── fusion/
│       ├── fusion.h         # Main header file
│       ├── math/
│       │   └── math.h       # Math utilities
│       └── vector/
│           └── vector3.h    # 3D vector class
├── src/
│   └── fusion/
│       ├── math/
│       │   └── math.cpp
│       └── vector/
│           └── vector3.cpp
└── CMakeLists.txt           # Build configuration
```

## Namespaces

- `fusion::math` - Mathematical operations
- `fusion::vector` - Vector mathematics

## Building

```bash
mkdir build
cd build
cmake ..
make
```

## Usage

```cpp
#include <fusion/fusion.h>

using namespace fusion;

int main() {
    // Math operations
    float clamped = math::Math::clamp(10.0f, 0.0f, 5.0f);
    
    // Vector operations
    vector::Vector3 v1(1.0f, 2.0f, 3.0f);
    vector::Vector3 v2(4.0f, 5.0f, 6.0f);
    vector::Vector3 result = v1 + v2;
    float dot = v1.dot(v2);
    
    return 0;
}
```

## License

See LICENSE file for details.