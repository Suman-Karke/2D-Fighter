#include"window.h"

   
Window::Window(const char* title , int width, int height){ 


  window = SDL_CreateWindow(title , width , height , 0); 

 renderer = SDL_CreateRenderer(window , nullptr); 
}
Window::~Window() {
    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();

} 
