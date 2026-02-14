#ifndef SCALARCONVERTER_HPP
# define SCALARCONVERTER_HPP

# include <iostream>
# include <string>
# include <cstdlib>
# include <climits>
# include <cfloat>
# include <cmath>
# include <iomanip>

class ScalarConverter {
private:
    // インスタンス化禁止のための private コンストラクタ
    ScalarConverter();
    ScalarConverter(const ScalarConverter& src);
    ScalarConverter& operator=(const ScalarConverter& rhs);
    ~ScalarConverter();

public:
    static void convert(const std::string& literal); // 唯一の静的メソッド [cite: 390]
};

#endif