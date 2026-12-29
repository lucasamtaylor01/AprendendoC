# (Re)Aprendendo C 🖥️

## 📝 Descrição
Resoluções **não oficiais** dos exercícios do livro [Linguagem C - Completa e Descomplicada](https://a.co/d/5wZ55Rq), de [André Backes](https://www.facom.ufu.br/~backes/index.php). Os programas estão organizados por capítulo e por exercício.

Todas as resoluções foram escritas por mim. Erros e sugestões são bem-vindos: abra uma *issue* ou um *pull request*.

## 🤖 Revisão com IA

As resoluções são conferidas com o auxílio de inteligência artificial. Mesmo assim, ainda podem conter erros, então leia com senso crítico.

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

## 📖 Como usar

Os enunciados **não** são reproduzidos aqui. Cada resolução fica em uma pasta que indica apenas o capítulo e o número do exercício (por exemplo, `CAPITULO_03/EXERCICIO_12`). Para acompanhar, tenha o livro em mãos.

## 📁 Estrutura

```text
CAPITULO_XX/
└── EXERCICIO_YY/
    └── exYY.c
```

## 🛒 Compre o livro

[Linguagem C - Completa e Descomplicada](https://a.co/d/5wZ55Rq), de André Backes.

## ⚖️ Aviso legal

Este repositório não tem vínculo com o autor nem com a editora do livro. Todos os direitos sobre o livro, incluindo enunciados, textos e figuras, pertencem aos seus titulares. O objetivo aqui é apenas o estudo: este material não substitui o livro.