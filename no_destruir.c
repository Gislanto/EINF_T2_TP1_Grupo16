#include <stdlib.h>
#include "no.h"

void no_destruir(No *no)
{
    free(no);
}
