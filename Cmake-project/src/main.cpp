#include <iostream>
#include <stdexcept>
#include "calculator.hpp"

int main() {
    std::cout << "String Utilities Demo\n";
    std::cout << "====================\n\n";
    
    try {
        // Test data
        std::string text = "Hello World";
        std::string empty = "";
        
        // Basic operations
        std::cout << "Text Analysis:\n";
        std::cout << "Text: '" << text << "'\n";
        std::cout << "Length: " << StringUtils::length(text) << "\n";
        std::cout << "Is empty: " << (StringUtils::isEmpty(text) ? "Yes" : "No") << "\n";
        
        // Transformations
        std::cout << "\nTransformations:\n";
        std::cout << "Uppercase: " << StringUtils::toUpper(text) << "\n";
        
        // Edge cases
        std::cout << "\nEdge Cases:\n";
        std::cout << "Empty string length: " << StringUtils::length(empty) << "\n";
        
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << "\n";
        return 1;
    }
    
    std::cout << "\nDemo completed successfully!\n";
    return 0;
}