#include "params.h"
#include <stdlib.h>
#include <string.h>

params_t *get_params(int ac, char **av)
{
    params_t *params = malloc(sizeof(params_t));

    if (!params)
        return NULL;
    for (int i = 1; i < ac; i++) {
        if (strcmp(av[i], "--width") == 0 && i + 1 < ac) {
            params->width = atoi(av[++i]);
        } else if (strcmp(av[i], "--height") == 0 && i + 1 < ac) {
            params->height = atoi(av[++i]);
        } else if (strcmp(av[i], "--frontend") == 0 && i + 1 < ac) {
            params->front_lib = strdup(av[++i]);
        }
    }
    return params;
}

void free_params(params_t *params)
{
    if (!params)
        return;
    free(params->front_lib);
    free(params);
}
