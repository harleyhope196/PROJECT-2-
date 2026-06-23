#include <iostream>

int main() {
    double power, time, energy, total_energy = 0.0;
    
    std::cout << "Energy Calculation Tracking Matrix for 8 Appliances:\n";
    for (int i = 1; i <= 8; ++i) {
        std::cout << "Enter Power rating for appliance #" << i << " (Watts): ";
        std::cin >> power;
        std::cout << "Enter operational usage duration time (Hours): ";
        std::cin >> time;
        
        energy = power * time;
        total_energy += energy;
    }
    
    std::cout << "\nTotal Accumulated consumption for all units: " << total_energy << " Wh" << std::endl;
    return 0;
}
