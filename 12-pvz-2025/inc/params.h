#ifndef __PVZ_PARAMS_H__
#define __PVZ_PARAMS_H__

typedef struct params_s {
    char *front_lib;
    int width;
    int height;
} params_t;

params_t *get_params(int ac, char **av);
void free_params(params_t *params);

#endif