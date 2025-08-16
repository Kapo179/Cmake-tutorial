#pragma once
#include <string>

namespace calculator {
    // [X] Add two numbers
    double add(double a, double b);

    // [X] Subtract two numbers
    double subtract(double a, double b);

    // [X] Multiply two numbers
    double multiply(double a, double b);

    // [X] Divide two numbers
    double divide(double a, double b);

    // Advanced operations

    // [X] Power of a number
    double power(double base, double exponent);

    // [X] Square a number
    double square(double value);
}

// [X] String utilities
namespace StringUtils {
    bool isEmpty(const std::string& text);
    int length(const std::string& text);
    std::string toUpper(const std::string& text);
}

// [X] File utilities
namespace FileUtils {
    bool findFile(const std::string& filename);
    size_t getFileSize(const std::string& filename);
}