CC = gcc
CFLAGS = -Wall -Wextra -std=c99

OBJS = copiar_texto.o no_criar.o no_destruir.o \
       validar_telefone.o validar_email.o \
       agenda_criar.o agenda_libertar.o agenda_inserir.o agenda_pesquisar.o agenda_remover.o agenda_listar.o agenda_tamanho.o \
       ler_linha.o ler_opcao.o menu_principal.o \
       limpar_tela.o esperar_enter_ou_tempo.o \
       imprimir_resultado.o executar_testes.o \
       operacao_inserir.o operacao_pesquisar.o operacao_remover.o operacao_listar.o menu_operacoes.o executar_operacoes_manual.o \
       main.o

agenda_test: $(OBJS)
	$(CC) $(CFLAGS) -o agenda_test $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f *.o agenda_test
