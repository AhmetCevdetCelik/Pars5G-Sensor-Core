#include "Sensor.h"
#include <memory>
#include <iostream>
#include <vector>

int main() {
    int count;
    std::cout << "Enter the number of sensors to initialize: ";
    
    if (!(std::cin >> count) || count <= 0) {
        std::cerr << "[Error] Invalid input. Please enter a positive integer." << std::endl;
        return 1;
    }

    // Modern C++ Memory Management: Using unique_ptr for array management
    auto sensors = std::make_unique<Sensor[]>(count);

    std::cout << "\n--- System Starting ---\n";

    // Safety check for pointer arithmetic demonstration
    if (count >= 3) {
        sensors[2].setId(101);
        sensors[2].scan();
    } else {
        std::cout << "[Info] Array size is less than 3; skipping index 2 access.\n";
    }

    std::cout << "--- System Shutting Down ---\n";
    return 0;
}