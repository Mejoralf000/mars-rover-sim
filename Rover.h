// Rover Declarations
#pragma once


// Rover Directions
enum class RoverDirection {
    NORTH,
    SOUTH,
    EAST,
    WEST
};

//Rover State
enum class RoverState {
    IDLE,
    FORWARD,
    REVERSE,
    LEFT,
    RIGHT
};

// Rover Initialized Position
struct Rover {
char roverSymbol = 'X'; // Symbol on the Map
int x = 2;
int y = 2; 

RoverState state = RoverState::IDLE; // Initalized State
RoverDirection direction = RoverDirection::NORTH; // Starting Position
};


// FUNCTION Declarations
void roverMovement(Rover& rover); // Change Rovers State to actions
void roverTurning(Rover& rover); // Increment/Decrement values for rover direction based on input