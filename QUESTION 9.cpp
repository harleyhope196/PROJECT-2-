#include <iostream>

int main() {
    int result, passed_count = 0, failed_count = 0;
    
    std::cout << "Log results for 15 component tests (1 = pass, 0 = fail):\n";
    for (int i = 1; i <= 15; ++i) {
        std::cout << "Component " << i << " status: ";
        std::cin >> result;
        
        if (result == 1) {
            passed_count++;
        } else {
            failed_count++;
        }
    }
    
    std::cout << "\n--- Assessment Summary ---\n";
    std::cout << "Passed components total: " << passed_count << "\n";
    std::cout << "Failed components total: " << failed_count << std::endl;
    return 0;
}
