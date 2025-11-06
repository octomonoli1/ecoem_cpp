#include <iostream>

int main(){

    std::cout << "El tipo signed int tiene " << sizeof(signed int) << " bytes" << std::endl;
    std::cout << "El tipo unsigned int tiene " << sizeof(unsigned int) << " bytes" << std::endl;
    std::cout << "El tipo float tiene " << sizeof(float) << " bytes" << std::endl;
    std::cout << "El tipo long tiene " << sizeof(long) << " bytes" << std::endl;
    std::cout << "El tipo double tiene " << sizeof(double) << " bytes" << std::endl;
    std::cout << "El tipo char tiene " << sizeof(char) << " bytes" << std::endl;

    return 0;
}