#include <iostream>

int main() {
    double temperature;
    
    std::cout << "Enter the cable temperature in degrees Celsius (°C): ";
    std::cin >> temperature;
    
    if (temperature > 70.0) {
        std::cout << "Warning: Cable overheating detected." << std::endl;
    } else {
        std::cout << "Status: Cable temperature is within safe range." << std::endl;
    }
    
    return 0;
}
