
#include <iomanip>
#include <iostream>

// Variable template for the value of pi
template<typename T>
inline constexpr T pi = static_cast<T>(3.14159265358979323846L);

int main() {

    // Display pi as a double value multiplied by 4
    std::cout << std::fixed << std::setprecision(2)
              << pi<double> * 4.0 << '\n';

    // Display pi as an integer
    std::cout << pi<int> << '\n';

    return 0;
}

