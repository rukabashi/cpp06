#include "ScalarConverter.hpp"

void ScalarConverter::convert(const std::string& literal) {
    double d = 0.0;
    char* end;

    // 1. 特殊なケース（char 1文字）の判定
    if (literal.length() == 1 && !std::isdigit(literal[0])) {
        d = static_cast<double>(literal[0]);
    } else {
        d = std::strtod(literal.c_str(), &end);
    }

    // --- char への変換と出力 ---
    std::cout << "char: ";
    if (std::isnan(d) || std::isinf(d) || d < 0 || d > 127) {
        std::cout << "impossible" << std::endl; [cite: 422]
    } else if (!std::isprint(static_cast<char>(d))) {
        std::cout << "Non displayable" << std::endl; [cite: 399, 417]
    } else {
        std::cout << "'" << static_cast<char>(d) << "'" << std::endl;
    }

    // --- int への変換と出力 ---
    std::cout << "int: ";
    if (std::isnan(d) || std::isinf(d) || d > INT_MAX || d < INT_MIN) {
        std::cout << "impossible" << std::endl; [cite: 423]
    } else {
        std::cout << static_cast<int>(d) << std::endl;
    }

    // --- float への変換と出力 ---
    std::cout << "float: ";
    if (std::isnan(d)) std::cout << "nanf" << std::endl; [cite: 402, 424]
    else if (std::isinf(d)) std::cout << (d < 0 ? "-inff" : "+inff") << std::endl; [cite: 402]
    else {
        std::cout << std::fixed << std::setprecision(1) << static_cast<float>(d) << "f" << std::endl;
    }

    // --- double への変換と出力 ---
    std::cout << "double: ";
    if (std::isnan(d)) std::cout << "nan" << std::endl; [cite: 407, 425]
    else if (std::isinf(d)) std::cout << (d < 0 ? "-inf" : "+inf") << std::endl; [cite: 407]
    else {
        std::cout << std::fixed << std::setprecision(1) << d << std::endl;
    }
}