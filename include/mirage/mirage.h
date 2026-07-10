#pragma once

#include <SDL3/SDL.h>

typedef struct mirage_s
{
    SDL_Window *window;
    bool should_close;
} mirage_t;

mirage_t *initialize_mirage(void);

void terminate_mirage(mirage_t *mirage);

bool mirage_should_close(mirage_t *mirage);

int mirage_routine(mirage_t *mirage);