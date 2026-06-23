#include <iostream>

int main() {
    double insulation_resistance;
    
    std::cout << "Insulation resistance evaluation sequencing grid monitoring system (Up to 10 logs):\n";
    for (int test_num = 1; test_num <= 10; ++test_num) {
        std::cout << "Enter insulation resistance reading calculation #" << test_num << " (Megaohms - M-Ohms): ";
        std::cin >> insulation_resistance;
        
        if (insulation_resistance < 1.0) {
            std::cout << "Critical Alert: Insulation failure detected. Test stopped." << std::endl;
            break;
        } else {
            std::cout << "Status verification parameter: Insulation reading acceptable." << std::endl;
        }
    }
    return 0;
}
