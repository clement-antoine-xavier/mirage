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

bool mirage_should_close(mirage_t *mirage)
{
    return mirage->should_close;
}

static void handle_events(mirage_t *mirage)
{
    SDL_Event event = {0};
    while (SDL_PollEvent(&event))
    {
        if (event.type == SDL_EVENT_QUIT)
        {
            mirage->should_close = true;
        }
    }
}

int mirage_routine(mirage_t *mirage)
{
    handle_events(mirage);
    return EXIT_SUCCESS;
}
