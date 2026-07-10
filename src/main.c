#include <stdlib.h>

#include "mirage/mirage.h"

int main(void)
{
    mirage_t *mirage = initialize_mirage();

    if (!mirage)
    {
        return EXIT_FAILURE;
    }

    while (!mirage_should_close(mirage))
    {
        if (mirage_routine(mirage) == EXIT_FAILURE)
        {
            terminate_mirage(mirage);
            return EXIT_FAILURE;
        }
    }

    terminate_mirage(mirage);
    return EXIT_SUCCESS;
}