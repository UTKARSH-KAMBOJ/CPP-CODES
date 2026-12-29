#include <iostream>
#include <string>

int main() {
    std::string binary = "1010";
    int decimal = std::stoi(binary, nullptr, 2);
    
    std::cout << decimal; // Outputs: 10
    return 0;
}
