#include "window.h"

int main(int argc, char* argv[]) {
    Window gameWindow("My Game", 800, 600);

    bool running = true;
    SDL_Event event;
SDL_FRect rect { 1920 , 1080 , 800 , 600};
    while (running) {
        while (SDL_PollEvent(&event)) {
            if (event.type == SDL_EVENT_QUIT) {
                running = false;
            }
        }
                SDL_RenderClear(gameWindow.renderer); 
                     SDL_SetRenderDrawColor(gameWindow.renderer, 255, 0, 0, 255);
    SDL_RenderFillRect(gameWindow.renderer, &rect);

               SDL_RenderPresent(gameWindow.renderer); 

        }

    return 0;
}
