#pragma once
#include<SDL3/SDL.h>

class Player { 
public : 
          player(float x , float y); 
         void Render( SDL_Renderer* renderer); 

private:
        float x 
       float y; 

}; 
