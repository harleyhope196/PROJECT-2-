#include <iostream>

int main() {
    int choice;
    
    std::cout << "--- Fuse Rating Selection Menu ---\n";
    std::cout << "1. 1.5 A Fuse\n2. 10 A Fuse\n3. 13 A Fuse\n4. 20 A Fuse\n5. 32 A Fuse\n";
    std::cout << "Select an option (1-5): ";
    std::cin >> choice;
    
    switch (choice) {
        case 1:
            std::cout << "Application: Suitable for low-power electronic instruments.\n";
            break;
        case 2:
            std::cout << "Application: Suitable for household lighting distribution systems.\n";
            break;
        case 3:
            std::cout << "Application: Suitable for domestic appliances like plug-in kettles.\n";
            break;
        case 4:
            std::cout << "Application: Suitable for high-power dedicated lines like air conditioners.\n";
            break;
        case 5:
            std::cout << "Application: Suitable for industrial cookers or heavy consumer ring mains.\n";
            break;
        default:
            std::cout << "Error: Invalid selection.\n";
            break;
    }
    
    return 0;
}
