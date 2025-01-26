#include <iostream>

namespace {
    int num = 0;
    void foo() {
        num++;
    }
}

int main() {

    std::cout << "Hello ";
    std::cout << num << std::endl;
    
    std::cout << "hi" << std::endl
          << "my name is "
          << "Psi" << std::endl;
    return 0;
}