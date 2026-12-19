#include <fstream>
#include <iostream>

int main() {
    std::ifstream myInputFile("input.txt");

    int a, b, c;
    myInputFile >> a >> b >> c;
    std::cout << a << " + " << b << " + " << c << " = " << (a + b + c)
              << std::endl;

    std::ofstream myOutputFile("output.txt");

    myOutputFile << "Hello, world!" << std::endl;
    myOutputFile << (a + b + c) << std::endl;

    return 0;
}
