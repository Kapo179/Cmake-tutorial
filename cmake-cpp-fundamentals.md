# CMake C++ Fundamentals

## Core Project Structure

```
project-name/
├── CMakeLists.txt          # Build configuration
├── include/                # Header files (.hpp)
├── src/                    # Source files (.cpp)
├── build/                  # Build directory (generated)
└── tests/                  # Test files (optional)
```

## Header Files (.hpp) - The Interface

### Essential Pattern
```cpp
#pragma once

namespace YourNamespace {
    // Function declarations only
    return_type function_name(parameter_type parameter_name);
}
```

### Key Rules
- Always start with `#pragma once`
- Use namespaces to avoid naming conflicts
- Declarations end with semicolons
- No implementation, just promises
- Parameter names optional but recommended

## Implementation Files (.cpp) - The Logic

### Essential Pattern
```cpp
#include "your_header.hpp"
#include <system_headers>

namespace YourNamespace {
    return_type function_name(parameters) {
        // actual implementation
        return result;
    }
}
```

### Key Rules
- Include your own header first
- Match namespace exactly from header
- Every declaration must have implementation
- Use std:: prefix for standard library functions

## Main Function (main.cpp) - The Entry Point

### Essential Pattern
```cpp
#include <iostream>
#include <stdexcept>
#include "your_library.hpp"

int main() {
    try {
        // demonstration code
        // call your functions
        // print results
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << "\n";
        return 1;
    }
    return 0;
}
```

### Key Rules
- Return 0 for success, 1 for error
- Use try-catch for error handling
- std::cout for normal output, std::cerr for errors
- Include necessary headers

## CMakeLists.txt - The Build Configuration

### Essential Pattern
```cmake
cmake_minimum_required(VERSION 3.16)

project(project-name VERSION 1.0)

set(CMAKE_CXX_STANDARD 17)

# Create library
add_library(library_name src/implementation.cpp)
target_include_directories(library_name PUBLIC include/)

# Create executable
add_executable(executable_name src/main.cpp)
target_link_libraries(executable_name PRIVATE library_name)
```

### Key Rules
- Version keyword required
- Set C++ standard explicitly
- Use target-based commands (target_link_libraries, target_include_directories)
- PUBLIC for things others need, PRIVATE for internal use

## Build Process

### Standard Commands
```bash
mkdir build
cd build
cmake ..
cmake --build .
```

### What Happens
1. CMake reads CMakeLists.txt
2. Generates build files for your platform
3. Compiler builds the actual executable
4. Links libraries together

## Testing Pattern

### Simple Assert Testing
```cpp
#include <cassert>
#include <iostream>
#include "your_library.hpp"

void test_function() {
    assert(YourNamespace::function(input) == expected);
    std::cout << "Test passed\n";
}

int main() {
    test_function();
    return 0;
}
```

## Similarities to Python

### Project Organization
- Python: modules in folders with __init__.py
- C++: namespaces with header/source separation

### Import/Include
- Python: `import module` or `from module import function`
- C++: `#include "header.hpp"` then `Namespace::function()`

### Error Handling
- Python: try/except blocks
- C++: try/catch blocks

### Build Systems
- Python: setup.py, requirements.txt
- C++: CMakeLists.txt, manages compilation and linking

## Key Differences from Python

### Compilation Required
- Python: interpreted, run directly
- C++: compiled first, then run executable

### Type Declarations
- Python: dynamic typing
- C++: explicit types everywhere

### Memory Management
- Python: automatic garbage collection
- C++: manual control (RAII patterns)

### Separation of Interface and Implementation
- Python: everything in one .py file typically
- C++: separate .hpp (interface) and .cpp (implementation)
