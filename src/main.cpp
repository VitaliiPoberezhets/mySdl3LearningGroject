#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
#include "game.h"
#include <iostream>
#include <vector>


// bool loadMedia()
// {
//     bool success = true;

//     gTexture = loadTexture("assets/texture.png");
//     if(gTexture == NULL)
//     {
//         SDL_Log( "Failed to load texture image!\n");
//         success = false;
//     }
//     return success;
// }


// SDL_Texture* loadTexture(std::string path)
// {
//     SDL_Texture* newTexture = NULL;

//     SDL_Surface* loadedSurface = IMG_Load(path.c_str());
//     if(loadedSurface==NULL)
//     {
//         SDL_Log("Unable to create surface from %s! SDL Error: %s\n", path.c_str(), SDL_GetError());
//     }
//     else
//     {
//         newTexture = SDL_CreateTextureFromSurface(gRenderer, loadedSurface);
//         if(newTexture==NULL)
//         {
//             SDL_Log("Unable to create texture from %s! SDL Error: %s\n", path.c_str(), SDL_GetError());
//         }
//         SDL_DestroySurface(loadedSurface);
//     }
//     return newTexture;
// }

int main(int argc, char* args[])
{
    Game game;
    game.run();
    return 0;
}
