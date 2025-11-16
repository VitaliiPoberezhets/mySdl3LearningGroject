#include "game.h"
#include "Config.h"

Game::Game() : player(Config::SCREEN_WIDTH/2, 0) {
    Game::init();
}

Game::~Game(){
    clean();
}

void Game::init()
{
    if(!SDL_Init(SDL_INIT_VIDEO))
    {
        SDL_Log("SDL could not initialize! SDL Error: %s\n", SDL_GetError());
    }
    else
    {
        if(!SDL_CreateWindowAndRenderer("HUINYA PROJECT 228", Config::SCREEN_WIDTH, Config::SCREEN_HEIGHT,0 , &window, &renderer))
        {
            SDL_Log("Renderer could not be created! SDL Error: %s\n",SDL_GetError());
        }
        else
        {
            if (!SDL_SetRenderVSync(renderer, 1)) {
                SDL_Log("Warning: VSync not supported!");
            }

            SDL_SetRenderDrawColor(renderer, 0xFF, 0xFF, 0xFF, 0xFF);
        }
    }
    lastTime = SDL_GetTicks();
}

void Game::handleEvents(float deltaTime)
{
    SDL_Event e;
    while(SDL_PollEvent(&e) != 0)
                {
                    
                    if(e.type == SDL_EVENT_QUIT)
                    {
                        isRunning = false;
                    }
                    else if(e.type == SDL_EVENT_KEY_DOWN)
                    {
                        player.handleEvent(e);
                    }
                }
    const bool* keys = SDL_GetKeyboardState(NULL);
    player.handleMovement(keys, deltaTime);       
}

void Game::run(){

    while(isRunning){
        Uint64 currentTime = SDL_GetTicks();
        float deltaTime = (float)(currentTime - lastTime)/1000.0f;
        lastTime = currentTime;

        handleEvents(deltaTime);

        update(deltaTime);

        render();

    }
}

void Game::update(float deltaTime){
    player.update(deltaTime);
}

void Game::render(){
    SDL_SetRenderDrawColor(renderer, 0xFF, 0xFF, 0xFF, 0xFF);
    SDL_RenderClear(renderer);

    // SDL_SetRenderDrawColor(gRenderer, 0xFF, 0x00, 0x00, 0xFF);
    // SDL_RenderFillRect(gRenderer, &rect);
    player.render(renderer);
    SDL_RenderPresent(renderer);
}

void Game::clean(){
    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();
}