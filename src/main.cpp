#include <iostream>
#include "mapper.h"

int main() {
    Mapper mapper;

    // Initialize the mapping system
    if (!mapper.initialize()) {
        std::cerr << "Failed to initialize the mapping system." << std::endl;
        return 1;
    }

    // Main loop for mapping the environment
    while (true) {
        // Process sensor data and update the map
        if (!mapper.updateMap()) {
            std::cerr << "Error updating the map." << std::endl;
            break;
        }

        // Optionally, retrieve and display the current map
        auto currentMap = mapper.getMap();
        // Display or process the current map as needed
    }

    return 0;
}