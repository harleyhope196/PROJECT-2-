#include <iostream>

int main() {
    double power_reading, total_valid_power = 0.0;
    
    std::cout << "Enter 10 power entries from monitoring system telemetry logs:\n";
    for (int i = 1; i <= 10; ++i) {
        std::cout << "Power telemetry entry dataset register log #" << i << " (W): ";
        std::cin >> power_reading;
        
        if (power_reading < 0.0) {
            std::cout << "Data Error: Invalid reading skipped." << std::endl;
            continue;
        }
        
        total_valid_power += power_reading;
    }
    
    std::cout << "\n--- Final Monitored Total Telemetry Output ---\n";
    std::cout << "Summation calculation profile of valid systems power readings: " << total_valid_power << " W" << std::endl;
    return 0;
}
