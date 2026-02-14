#include "Base.hpp"
#include <iostream>
#include <ctime>
#include <cstdlib>

// identify.cpp で定義された関数のプロトタイプ宣言
Base* generate(void);
void identify(Base* p);
void identify(Base& p);

int main() {
    std::srand(std::time(0));

    std::cout << "--- Starting Identification Tests ---" << std::endl;

    for (int i = 0; i < 10; i++) {
        std::cout << "Test " << i + 1 << ": ";
        Base* ptr = generate();
        
        identify(ptr);   // ポインタ版
        identify(*ptr);  // 参照版

        delete ptr;
    }

    return 0;
}