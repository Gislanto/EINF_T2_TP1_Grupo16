#include "esperar_enter_ou_tempo.h"
#include "limpar_tela.h"

#ifdef _WIN32

#include <conio.h>
#include <time.h>

void esperar_enter_ou_tempo(int segundos)
{
    time_t inicio = time(NULL);
    int tecla;

    while (time(NULL) - inicio < segundos) {
        if (_kbhit()) {
            tecla = _getch();
            if (tecla == '\r' || tecla == '\n')
                break;
        }
    }

    limpar_tela();
}

#else

#include <stdio.h>
#include <unistd.h>
#include <sys/select.h>

void esperar_enter_ou_tempo(int segundos)
{
    fd_set conjunto;
    struct timeval tempo;
    char linha[64];

    FD_ZERO(&conjunto);
    FD_SET(STDIN_FILENO, &conjunto);

    tempo.tv_sec = segundos;
    tempo.tv_usec = 0;

    select(STDIN_FILENO + 1, &conjunto, NULL, NULL, &tempo);

    if (FD_ISSET(STDIN_FILENO, &conjunto))
        fgets(linha, sizeof(linha), stdin);

    limpar_tela();
}

#endif
