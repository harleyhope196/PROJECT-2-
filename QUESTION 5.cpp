#include <iostream>

int main() {
    int choice;
    double value;
    
    std::cout << "--- Unit Conversion Menu ---\n";
    std::cout << "1. Convert Volts to Millivolts\n";
    std::cout << "2. Convert Amperes to Milliamperes\n";
    std::cout << "3. Convert Kilowatts to Watts\n";
    std::cout << "4. Convert Ohms to Kilo-ohms\n";
    std::cout << "Select conversion option: ";
    std::cin >> choice;
    
    std::cout << "Enter the magnitude value to transform: ";
    std::cin >> value;
    
    switch(choice) {
        case 1:
            std::cout << value << " V = " << (value * 1000.0) << " mV" << std::endl;
            break;
        case 2:
            std::cout << value << " A = " << (value * 1000.0) << " mA" << std::endl;
            break;
        case 3:
            std::cout << value << " kW = " << (value * 1000.0) << " W" << std::endl;
            break;
        case 4:
            std::cout << value << " Ohms = " << (value / 1000.0) << " k-Ohms" << std::endl;
            break;
        default:
            std::cout << "Error: Selection mismatch." << std::endl;
            break;
    }
    return 0;
}
