#include <iostream>
#include <string>

int main() {
    int num = 123;
    float fnum = 45.67;

    std::string str_num = std::to_string(num);
    std::string str_fnum = std::to_string(fnum);

    std::cout << "Integer to string: " << str_num << std::endl;
    std::cout << "Float to string: " << str_fnum << std::endl;

    // Output:
    // Integer to string: 123
    // Float to string: 45.670000
    return 0;
}
