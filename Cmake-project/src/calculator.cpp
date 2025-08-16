#include "calculator.hpp"
#include <string>
#include <algorithm>
#include <cctype>
#include <fstream>

namespace StringUtils {
    bool isEmpty(const std::string& text) {
        return text.empty();
    }
 // [X] Get the length of a string
    int length(const std::string& text) {
        return static_cast<int>(text.length());
    }
// [X] Convert a string to uppercase
    std::string toUpper(const std::string& text) {
        std::string result = text;
        std::transform(result.begin(), result.end(), result.begin(),
                      [](char c) { return static_cast<char>(std::toupper(c)); });
        return result;
    }
}


namespace FileUtils {
    // [X] Check if a file exists
    bool findFile(const std::string& filename) {
        std::ifstream file(filename);
        return file.is_open();
    }

    // [X] Get the size of a file
    size_t getFileSize(const std::string& filename) {
        std::ifstream file(filename, std::ios::binary | std::ios::ate);
        if (!file.is_open()) {
            return 0;
        }
        return file.tellg();
    }

}