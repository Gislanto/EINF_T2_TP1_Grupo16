# Agenda de Contactos

2º Trabalho prático de Estrutura de Dados I — EIN, Variante B.

Agenda de contactos (nome, telefone, email) implementada em C puro, usando uma
lista ligada ordenada por nome como TAD (Tipo Abstrato de Dados).

## Compilar

```
make
```

Gera o executável `agenda_test`.

## Executar

```
./agenda_test
```

Aparece um menu inicial com duas formas de usar o programa:

```
===== AGENDA DE CONTACTOS =====
1. Executar testes automaticos
2. Usar a agenda manualmente
3. Sair
```

- **Opção 1** corre uma sequência de testes já preparados (inserir, pesquisar,
  remover, listar, libertar) e mostra o resultado de cada um.
- **Opção 2** abre um menu de operações onde o utilizador escolhe o que fazer:

```
--- Operacoes da Agenda ---
1. Inserir contacto
2. Pesquisar contacto
3. Remover contacto
4. Listar contactos
5. Voltar ao menu principal
```

A tela limpa sempre que se escolhe uma opção (em qualquer um dos dois menus).
Depois de listar os contactos, o programa espera que se prima ENTER — ou, se
ninguém premir nada, segue sozinho ao fim de 1 minuto — e só depois limpa a
tela.

## Validações

- **Telefone**: só aceita dígitos (0-9) e no máximo 9 dígitos.
- **Email**: tem de seguir a forma `nome@dominio.extensao` — uma única `@`,
  texto antes e depois dela, e um ponto no domínio com algo depois do ponto
  (a extensão). Sem espaços.

Se o telefone ou o email não forem válidos, a inserção é recusada com uma
mensagem de erro e o contacto não é guardado.

## Limpar ficheiros compilados

```
make clean
```

## Organização do código

O código está separado em ficheiros pequenos. Cada ficheiro `.c` tem **uma
única função**, com o nome do ficheiro igual ao nome da função. Os ficheiros
`.h` só têm declarações (tipos e protótipos), por isso agrupam o que está
relacionado.

### TAD Agenda (lista ligada)

| Ficheiro | Conteúdo |
|---|---|
| `contacto.h` | Struct `Contacto` (nome, telefone, email) e tamanhos máximos |
| `no.h` | Struct `No` (um elemento da lista ligada) |
| `no_criar.c` | Cria um nó novo |
| `no_destruir.c` | Liberta um nó |
| `copiar_texto.h` / `copiar_texto.c` | Copia texto para um buffer de tamanho fixo |
| `validacoes.h` | Protótipos das validações |
| `validar_telefone.c` | Confirma que o telefone só tem dígitos e no máximo 9 |
| `validar_email.c` | Confirma que o email tem a forma `nome@dominio.ext` |
| `agenda.h` | Interface pública do TAD: tipo `Agenda` (opaco), `AgendaResultado`, protótipos |
| `agenda_interna.h` | Struct real da `Agenda` (cabeça da lista + tamanho); só usada pelos ficheiros `agenda_*.c` |
| `agenda_criar.c` | Cria uma agenda vazia |
| `agenda_libertar.c` | Liberta toda a agenda |
| `agenda_inserir.c` | Insere um contacto, mantendo a ordem alfabética |
| `agenda_pesquisar.c` | Pesquisa um contacto pelo nome |
| `agenda_remover.c` | Remove um contacto pelo nome |
| `agenda_listar.c` | Lista todos os contactos |
| `agenda_tamanho.c` | Devolve o número de contactos |

### Entrada do utilizador

| Ficheiro | Conteúdo |
|---|---|
| `entrada.h` | Protótipos de leitura de dados do teclado |
| `ler_linha.c` | Lê uma linha de texto |
| `ler_opcao.c` | Lê uma opção numérica de um menu |
| `limpar_tela.h` / `limpar_tela.c` | Limpa o ecrã do terminal |
| `esperar_enter_ou_tempo.h` / `esperar_enter_ou_tempo.c` | Espera que se prima ENTER ou que passe um tempo-limite, depois limpa a tela |

### Menus e fluxo do programa

| Ficheiro | Conteúdo |
|---|---|
| `menu_principal.h` / `menu_principal.c` | Primeira tela (testes ou modo manual) |
| `testes.h` | Protótipos da suite de testes |
| `imprimir_resultado.c` | Mostra o resultado de uma operação (OK ou erro) |
| `executar_testes.c` | Corre a sequência de testes automáticos |
| `operacoes.h` | Protótipos das operações manuais e do menu CRUD |
| `operacao_inserir.c` | Pede dados ao utilizador e insere um contacto |
| `operacao_pesquisar.c` | Pede um nome e pesquisa |
| `operacao_remover.c` | Pede um nome e remove |
| `operacao_listar.c` | Lista os contactos e o tamanho da agenda |
| `menu_operacoes.c` | Mostra o menu CRUD e lê a opção escolhida |
| `executar_operacoes_manual.c` | Cria a agenda e corre o ciclo do menu CRUD até o utilizador sair |
| `main.c` | Ponto de entrada: mostra o menu principal e chama testes ou modo manual |
