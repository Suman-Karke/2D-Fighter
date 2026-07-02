#include<player.h>
 

Player ::player(float x , float y); 

void Player::Renderer(SDL_Renderer* renderer){

  SDL_FRect rect { x , y , 50 , 50 }; 
    SDL_SetRenderDrawColor(renderer, 255, 0, 0, 255);
    SDL_RenderFillRect(renderer, &rect);
}
