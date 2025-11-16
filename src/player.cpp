#include "Player.h"
#include "math.h"
#include <iostream>

// void Player::init(float startX, float startY)
// {
//     rect.x = startX;
//     rect.y = startY;
//     rect.w = 200.0f;
//     rect.h = 50.0f;
//     isGrounded = false;
// }

Player::Player(float startX, float startY){
    rect = {startX, startY, 100, 100};
}

void Player::jump()
{
    if(isGrounded)
    {
        ySpeed = -500.0f;
        isGrounded = false;
    }
}

void Player::update(float deltaTime)
{


    if(!isGrounded)
    {    
        ySpeed += 980.0f*deltaTime;
        rect.y += ySpeed*deltaTime;
    }

    if(rect.y >= (480 - 480/5)-rect.h)
    {
        rect.y = (480 - 480/5)-rect.h;
        ySpeed = 0.0f;
        isGrounded = true;
    }
}

void Player::handleMovement(const bool* keys, float deltaTime)
{
    float velx = xSpeed * deltaTime;
    if(keys[SDL_SCANCODE_LEFT]){
        rect.x -= velx;
    }
    if(keys[SDL_SCANCODE_RIGHT]){
        rect.x += velx;
    }
}

void Player::handleEvent(SDL_Event e)
{
    switch (e.key.key)
    {
    case SDLK_UP:
        jump();
        break;
    
    default:
        break;
    }
}

void Player::render(SDL_Renderer* renderer){
    SDL_SetRenderDrawColor(renderer, 0x00, 0xFF, 0x00, 0xFF);
    SDL_RenderFillRect(renderer, &rect);
}
