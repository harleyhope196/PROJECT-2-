#include <iostream>

int main() {
    double temperature;
    
    std::cout << "Enter initial motor temperature reading (°C): ";
    std::cin >> temperature;
    
    while (temperature <= 90.0) {
        std::cout << "Temperature within safe boundaries. Enter next reading (°C): ";
        std::cin >> temperature;
    }
    
    std::cout << "Alert: Motor temperature unsafe. Stop motor test." << std::endl;
    return 0;
}


