#include "params.h"
#include "logger.h"

int main(int ac, char **av)
{
    params_t *params = get_params(ac, av);

    free_params(params);
    return 0;
}
