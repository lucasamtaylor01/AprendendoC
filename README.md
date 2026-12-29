# (Re)Aprendendo C 🖥️

## 📝 Descrição
Exercícios resolvidos do livro [Linguagem C - Completa e Descomplicada](https://a.co/d/5wZ55Rq), de [André Backes](https://www.facom.ufu.br/~backes/index.php). Os programas estão organizados por capítulo e por exercício.

## ⚙️ Instalação

1. Clonar o repositório
   ```bash
   git clone https://github.com/lucasamtaylor01/AprendendoC.git
   cd AprendendoC
   ```
2. Instalar um compilador C (por exemplo, o `gcc`)

   **Linux (Debian/Ubuntu):**
   ```bash
   sudo apt install gcc
   ```
   **macOS:**
   ```bash
   xcode-select --install
   ```
   **Windows:** instale o [MSYS2](https://www.msys2.org/) ou use o WSL.

3. Compilar e executar um exercício
   ```bash
   gcc -std=c23 -pedantic -Wall -Wextra CAPITULO_03/EXERCICIO_01/ex01.c -o teste -lm
   ./teste
   ```

Mais detalhes sobre o padrão de código e as opções de compilação em [PADRAO.md](PADRAO.md).

## 📁 Estrutura

```text
CAPITULO_XX/
└── EXERCICIO_YY/
    └── exYY.c
```