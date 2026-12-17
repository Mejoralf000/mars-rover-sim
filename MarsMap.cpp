// FUNCTION DEFINITIONS
#include "Rover.h"
#include <iostream>
#include <string>
#include <vector>

void marsMap(const Rover& rover) {
     // Terrain Map
    std::vector<std::string> marsMap = {
        "###############",
        "#.............#",
        "#.............#",
        "#......###....#",
        "#......###....#",
        "#.............#",
        "#.............#",
        "###############"
    };

    // Print each row top to bottom;
    // Outer row grabs, Inner row prints, '\n' goes to next row
    int y = 0;
    for (const auto& row : marsMap) {
        int x = 0;

        for (const auto& mapPosition : row) {
            if (x == rover.x && y == rover.y) {
                std::cout<< rover.roverSymbol << ' ';
            }
            else { 
                std::cout << mapPosition << " ";
            }

            x++;
        }

         y++;
        std::cout << '\n';
    }
}

