#pragma once
#include <SDL3/SDL.h>

class Player
{
    public:
        Player(float startX, float startY);
        SDL_FRect rect;
        void update(float deltaTime);
        void render(SDL_Renderer* renderer);
        void collision(SDL_FRect ground);
        void handleMovement(const bool* keys, float deltaTime);
        void handleEvent(SDL_Event e);

    private:
        void jump();
        float ySpeed;
        float xSpeed = 400.0f;
        bool isGrounded;
        float velx;
};
