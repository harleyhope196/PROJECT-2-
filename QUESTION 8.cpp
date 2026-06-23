#include <iostream>

int main() {
    double I1, I2, I3, average;
    
    for (int set = 1; set <= 6; ++set) {
        std::cout << "\n--- Enter Phase Readings for Set " << set << " ---\n";
        std::cout << "Line 1 Current (A): "; std::cin >> I1;
        std::cout << "Line 2 Current (A): "; std::cin >> I2;
        std::cout << "Line 3 Current (A): "; std::cin >> I3;
        
        average = (I1 + I2 + I3) / 3.0;
        std::cout << "Average current calculated for Set " << set << ": " << average << " A\n";
    }
    return 0;
}
