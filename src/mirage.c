#include <stdlib.h>

#include "mirage/mirage.h"

mirage_t *initialize_mirage(void)
{
    mirage_t *mirage = NULL;

    if (SDL_Init(SDL_INIT_VIDEO) == false)
    {
        return NULL;
    }
    mirage = malloc(sizeof(mirage_t));
    if (!mirage)
    {
        SDL_Quit();
        return NULL;
    }
    mirage->window = SDL_CreateWindow("Mirage", 1920, 1080, SDL_WINDOW_FULLSCREEN);
    if (!mirage->window)
    {
        free(mirage);
        SDL_Quit();
        return NULL;
    }
    return mirage;
}

void terminate_mirage(mirage_t *mirage)
{
    SDL_DestroyWindow(mirage->window);
    free(mirage);
    SDL_Quit();
}