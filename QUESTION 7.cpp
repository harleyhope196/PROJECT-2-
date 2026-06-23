#include <iostream>

int main() {
    double total_power = 0.0, wattage;
    
    std::cout << "Calculate total lighting load for 12 points.\n";
    for (int i = 1; i <= 12; ++i) {
        std::cout << "Enter the wattage for lighting point #" << i << " (W): ";
        std::cin >> wattage;
        total_power += wattage;
    }
    
    std::cout << "\nTotal lighting load power: " << total_power << " W" << std::endl;
    return 0;
}
