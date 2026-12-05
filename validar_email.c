#include "validacoes.h"

int validar_email(const char *email)
{
    int i = 0;
    int tamanho = 0;
    int posicao_arroba = -1;
    int ultima_posicao_ponto = -1;

    while (email[i] != '\0') {
        if (email[i] == ' ')
            return 0;

        if (email[i] == '@') {
            if (posicao_arroba != -1)
                return 0;
            posicao_arroba = i;
        }

        if (email[i] == '.' && posicao_arroba != -1)
            ultima_posicao_ponto = i;

        tamanho = tamanho + 1;
        i = i + 1;
    }

    if (posicao_arroba <= 0)
        return 0;

    if (email[posicao_arroba + 1] == '.' || email[posicao_arroba + 1] == '\0')
        return 0;

    if (ultima_posicao_ponto == -1)
        return 0;

    if (ultima_posicao_ponto <= posicao_arroba + 1)
        return 0;

    if (ultima_posicao_ponto == tamanho - 1)
        return 0;

    return 1;
}
