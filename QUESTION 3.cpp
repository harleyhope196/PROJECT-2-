#include <iostream>

int main() {
    double rated_current, starting_current;
    
    std::cout << "Enter rated current (A): ";
    std::cin >> rated_current;
    std::cout << "Enter starting current (A): ";
    std::cin >> starting_current;
    
    if (starting_current > (3.0 * rated_current)) {
        std::cout << "Alert: High starting current. Use proper motor starter." << std::endl;
    } else {
        std::cout << "Status: Starting current is acceptable." << std::endl;
    }
    
    return 0;
}
