#include <iostream>

int main() {
    double voltage, current, power;
    char option;
    
    do {
        std::cout << "\n--- DC Power Calculator ---\n";
        std::cout << "Enter measured active system Voltage (V): ";
        std::cin >> voltage;
        std::cout << "Enter measured active system Current (A): ";
        std::cin >> current;
        
        power = voltage * current;
        std::cout << "Calculated Power metric consumption: " << power << " W\n";
        
        std::cout << "Do you want to perform another computation sequence? (Y/Y): ";
        std::cin >> option;
        
    } while (option == 'Y' || option == 'y');
    
    std::cout << "System utility shutting down process completed." << std::endl;
    return 0;
}
