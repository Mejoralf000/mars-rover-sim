// Rover Function Definitions
#include "Rover.h"


void roverMovement(Rover& rover){
    switch(rover.state) {
        case RoverState::IDLE: {
            // No movement
            break;
        }

        case RoverState::FORWARD: {
            roverTurning(rover);
            break;
        }

        default :{
            //Do nothing
            break;
        }
    }
}

void roverTurning(Rover& rover) {
    switch(rover.direction) {
        case RoverDirection::NORTH: {
            rover.y++;
            break;
        }

        case RoverDirection::SOUTH: {
            rover.y--;
            break;
        }

         case RoverDirection::EAST: {
            rover.x++;
            break;
        }

         case RoverDirection::WEST: {
            rover.x--;
            break;
        }

        default :{
            //Do nothing
            break;
        }

    }
}