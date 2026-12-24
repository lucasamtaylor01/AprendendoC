# Padrão de código e como rodar

Todos os programas deste repositório seguem o padrão **C23** (ISO/IEC 9899:2024).

## Como rodar um programa

Compile com o `gcc` e execute o binário gerado:

```sh
gcc -std=c23 -pedantic -Wall -Wextra ex01.c -o teste -lm
./ex01
```

| Opção | Para que serve |
|---|---|
| `-std=c23` | Compila em C23. No **GCC 13 ou mais antigo**, use `-std=c2x`. |
| `-pedantic` | Avisa sobre qualquer coisa fora do padrão ISO (extensões do GCC). |
| `-Wall -Wextra` | Liga os avisos mais úteis (tipos errados no `scanf`, variáveis não usadas etc.). |
| `-o ex01` | Nome do executável gerado. Sem isso, ele se chama `a.out`. |
| `-lm` | Liga a biblioteca matemática. Só é necessário quando o programa usa `<math.h>` (`pow`, `sqrt` etc.), mas não atrapalha nos outros. |

Para saber a versão do seu compilador: `gcc --version`.

> **Importante:** sem `-std=c23` (ou `-std=c2x`), o GCC 13 compila em `gnu17`, e os programas que usam `constexpr` não compilam.

Para conferir se **todos** os programas compilam no padrão, a partir da raiz do repositório:

```sh
for f in $(find . -name "*.c" | sort); do
  gcc -std=c23 -pedantic -Wall -Wextra -c "$f" -o /dev/null || echo "FALHOU: $f"
done
```

Os executáveis gerados não vão para o git: o `.gitignore` só aceita os arquivos `.c`, o `README.md` e este `PADRAO.md`.

## Organização dos arquivos

```
CAPITULO_XX/
└── EXERCICIO_YY/
    └── exYY.c
```

No capítulo 6 há um nível a mais para separar os assuntos (`01_VETORES/`, `02_MATRIZES/`).

Cada arquivo começa com um comentário de uma linha dizendo o que o programa faz:

```c
// Lê dois números e mostra o maior.

#include <stdio.h>
```

## Regras do padrão

### 1. `main` sem parâmetros

```c
int main(void) {
    ...
    return 0;
}
```

No C23, `int main()` e `int main(void)` significam a mesma coisa. O repositório usa `int main(void)`, que vale em qualquer versão do C.

### 2. Tamanho fixo de array: `constexpr`

Se o tamanho do vetor ou da matriz é sempre o mesmo, declare-o com `constexpr`:

```c
constexpr int n = 4;
int matriz[n][n];
```

Com um `int n = 4;` comum, `matriz` vira um **VLA** (array de tamanho variável), que no C23 é um recurso opcional: um compilador pode não suportar. Com `constexpr`, o tamanho é conhecido na compilação e o array é normal.

### 3. Tamanho lido do usuário: VLA é permitido

Quando o tamanho só é conhecido durante a execução, o VLA é aceitável:

```c
int qtd;
scanf("%d", &qtd);
int vetor[qtd];
```

Funciona no GCC e no Clang. Garanta que `qtd` seja maior que zero antes de criar o array.

### 4. O formato do `scanf` tem que bater com o tipo

Usar o formato errado é comportamento indefinido, mesmo quando "parece funcionar".

| Tipo | `scanf` | `printf` |
|---|---|---|
| `int` | `%d` | `%d` |
| `unsigned int` | `%u` | `%u` |
| `char` (como número) | `%hhd` | `%hhd` |
| `unsigned char` (como número) | `%hhu` | `%hhu` |
| `char` (como caractere) | `" %c"` | `%c` |
| `float` | `%f` | `%f` |
| `double` | `%lf` | `%f` ou `%lf` |

O `-Wall` avisa quando o formato e o tipo não batem.

### 5. `M_PI` não faz parte do padrão

`M_PI` vem do POSIX, não do C. Com `-std=c23` ele pode não existir. Defina-o depois dos `#include`:

```c
#include <math.h>
#include <stdio.h>

// M_PI não faz parte do padrão C23.
#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif
```

### 6. Nada de bibliotecas ou funções fora do padrão

Não use `<conio.h>`, `getch()`, `system("pause")`, `fflush(stdin)` nem `gets()`. Para pausar ou ler um caractere, use `getchar()`.

### 7. Recursos do C23 que podem ser usados

- `bool`, `true` e `false` sem precisar de `#include <stdbool.h>`;
- `nullptr` no lugar de `NULL`;
- `constexpr` para constantes;
- declarar variáveis em qualquer ponto do bloco, inclusive dentro do `for`: `for (int i = 0; i < n; i++)`.

## Checklist antes do commit

- [ ] Compila com `-std=c23 -pedantic -Wall -Wextra` sem erros **e sem avisos**.
- [ ] Começa com o comentário que descreve o exercício.
- [ ] Usa `int main(void)` e termina com `return 0;`.
- [ ] Arrays de tamanho fixo usam `constexpr`.
- [ ] Os formatos do `scanf`/`printf` batem com os tipos das variáveis.
