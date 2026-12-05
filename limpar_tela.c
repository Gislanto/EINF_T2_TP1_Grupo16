#include <stdlib.h>
#include "limpar_tela.h"

void limpar_tela(void)
{
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}
