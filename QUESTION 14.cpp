#include <iostream>
#include <string>

int main() {
    const std::string CORRECT_CODE = "BEE208";
    std::string user_input;
    int attempts = 0;
    bool access_granted = false;
    
    while (attempts < 3 && !access_granted) {
        std::cout << "Enter laboratory access credential passcode: ";
        std::cin >> user_input;
        attempts++;
        
        if (user_input == CORRECT_CODE) {
            access_granted = true;
        }
    }
    
    if (access_granted) {
        std::cout << "Success: Access granted." << std::endl;
    } else {
        std::cout << "Security Exception: Access denied. Maximum attempts reached." << std::endl;
    }
    return 0;
}
