#pragma
#include<SDL3/SDL.h>

class Window{ 
     public:
             Window(const char* title , int width , int height); 
              ~Window(); 
       SDL_Window* window; 
       SDL_Renderer* renderer; 

}; 
              
