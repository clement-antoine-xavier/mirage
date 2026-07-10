#pragma once

#include <SDL3/SDL.h>

typedef struct mirage_s
{
    SDL_Window *window;
} mirage_t;

mirage_t *initialize_mirage(void);

void terminate_mirage(mirage_t *mirage);
