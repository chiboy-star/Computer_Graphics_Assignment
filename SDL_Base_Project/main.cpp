#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>
#include <SDL3/SDL_main.h>

int main(int argc, char* argv[])
{
    SDL_Init(SDL_INIT_VIDEO);

    SDL_Window* window = SDL_CreateWindow("SDL3 Test", 800, 600, 0);
    SDL_Renderer* renderer = SDL_CreateRenderer(window, nullptr);

    
    SDL_Surface* surface1 = IMG_Load("C:/Users/CHIGOZIE/OneDrive/Documents/wallpapers/1328396.png");
    SDL_Texture* texture1 = SDL_CreateTextureFromSurface(renderer, surface1);
    SDL_DestroySurface(surface1);

    
    SDL_Surface* surface2 = IMG_Load("C:/Users/CHIGOZIE/OneDrive/Documents/wallpapers/1352155.png");
    SDL_Texture* texture2 = SDL_CreateTextureFromSurface(renderer, surface2);
    SDL_DestroySurface(surface2);

    SDL_Surface* surface3 = IMG_Load("C:/Users/CHIGOZIE/OneDrive/Documents/wallpapers/545909.jpg");
    SDL_Texture* texture3 = SDL_CreateTextureFromSurface(renderer, surface3);
    SDL_DestroySurface(surface3);

    SDL_Surface* surface4 = IMG_Load("C:/Users/CHIGOZIE/OneDrive/Documents/wallpapers/481903.png");
    SDL_Texture* texture4 = SDL_CreateTextureFromSurface(renderer, surface4);
    SDL_DestroySurface(surface4);

   

    SDL_FRect img1 = { 325,  50, 150, 150 }; // Top
    SDL_FRect img2 = { 325, 400, 150, 150 }; // Bottom
    SDL_FRect img3 = { 150, 225, 150, 150 }; // Left
    SDL_FRect img4 = { 500, 225, 150, 150 }; // Right

    bool running = true;
    SDL_Event event;

    while (running) {
        while (SDL_PollEvent(&event)) {
            if (event.type == SDL_EVENT_QUIT) running = false;
            if (event.type == SDL_EVENT_KEY_DOWN && event.key.key == SDLK_ESCAPE) running = false;
        }

        SDL_RenderClear(renderer);

        SDL_RenderTexture(renderer, texture1, NULL, &img1);
        SDL_RenderTexture(renderer, texture2, NULL, &img2);
        SDL_RenderTexture(renderer, texture3, NULL, &img3);
        SDL_RenderTexture(renderer, texture4, NULL, &img4);

        SDL_RenderPresent(renderer);
    }

    SDL_DestroyTexture(texture1);
    SDL_DestroyTexture(texture2);
    SDL_DestroyTexture(texture3);
    SDL_DestroyTexture(texture4);

    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();

    return 0;
}