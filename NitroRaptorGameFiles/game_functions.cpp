#include <iostream>
#include <conio.h>

std::string buildFrame(){

}

void displayFrame(){

}

void updateObstacle(){

}


bool isJumping = false; 
int jumpDuration = 0;
int jumpHeight = 2; // how high jump
int maxJumpDuration = 3; // how long the jump lasts
int groundLevel = 0; // the y position of the ground
int dinoY; // the y position of the player

void updatePlayer(){

if (inputReceived() && !isJumping) { // if the player has activated inputrecived, it happen
        isJumping = true;
        jumpDuration = maxJumpDuration; // reset jump duration to max
         
  
    } else if (isJumping){
        isJumping = false; 
        jumpDuration -=1;
        if (jumpDuration == 0){   
            isJumping = false; // end the jump
            dinoY = groundLevel; // reset player to ground level
        }
    }
}

bool checkCollision(){

}

bool inputReceived(){
    if (_kbhit()) {
        char key = _getch();
        if (key == 32 || key == 72 || key == 'w') { // Spacebar key, Up arrow key, or 'w' key
            return true; // activated
        
        } else {
            return false; // not activated
        }
    }
    return false; // no key pressed


}



