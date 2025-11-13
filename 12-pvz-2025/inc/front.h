#ifndef __PVZ_FRONT_H__
#define __PVZ_FRONT_H__

typedef struct front_params_s {
    int width;
    int height;
} front_params_t;

typedef int (*init_rendering)(front_params_t *params);

typedef struct front_s {
    init_rendering init;
} front_t;

#endif
