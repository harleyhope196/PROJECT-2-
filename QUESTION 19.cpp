#include <iostream>

int main() {
    double reading, sum = 0.0;
    int valid_count = 0;
    
    std::cout << "Enter 12 sensor readings (Value 999 will be treated as faulty and skipped):\n";
    for (int i = 1; i <= 12; ++i) {
        std::cout << "Sensor Reading #" << i << ": ";
        std::cin >> reading;
        
        if (reading == 999.0) {
            std::cout << "Faulty value detected. Skipping item..." << std::endl;
            continue;
        }
        
        sum += reading;
        valid_count++;
    }
    
    std::cout << "\n--- Evaluation Report Summary ---\n";
    if (valid_count > 0) {
        double average = sum / valid_count;
        std::cout << "Total processed valid readings count: " << valid_count << "\n";
        std::cout << "Calculated arithmetic average of valid datasets: " << average << std::endl;
    } else {
        std::cout << "Error: No valid readings entered to process an average calculation." << std::endl;
    }
    return 0;
}
