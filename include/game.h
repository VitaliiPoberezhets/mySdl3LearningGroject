#pragma once
#include <SDL3/SDL.h>
#include "Player.h"

class Game {
    public:
        Game();
        ~Game();

        void run();
    private:
        void init();
        void handleEvents(float deltaTime);
        void update(float deltaTime);
        void render();
        void clean();

        bool isRunning = true;
        SDL_Window* window;
        SDL_Renderer* renderer;

        Player player;
        Uint64 lastTime = SDL_GetTicks();
};