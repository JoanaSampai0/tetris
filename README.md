# 🎮 Tetris – Simulador de Fila em C

Este projeto é um simulador simplificado da lógica de geração e utilização de peças do jogo **Tetris**, desenvolvido em **linguagem C**, com foco em **estruturas de dados**, especialmente **fila circular**.

O programa permite ao usuário interagir com uma fila de peças, simulando a entrada (enqueue) e a saída (dequeue) das peças durante o jogo.

---

## 📚 Conceitos aplicados

- Linguagem C
- Estruturas (`struct`)
- Fila circular
- Controle de índice com módulo (`%`)
- Geração aleatória de dados (`rand`)
- Estruturas de dados lineares
- Programação procedural

---

## 🧩 Funcionalidades

- Inicialização automática da fila com peças aleatórias
- Geração dinâmica de novas peças
- Remoção da peça mais antiga da fila (FIFO)
- Exibição do estado atual da fila
- Menu interativo no terminal

---

## 🛠️ Estrutura do código

- `Peca`: representa uma peça do Tetris com tipo e ID único
- `Fila`: estrutura de fila circular com controle de início, fim e total
- Funções para:
  - Inicializar a fila
  - Inserir peças (enqueue)
  - Remover peças (dequeue)
  - Verificar fila cheia ou vazia
  - Exibir o estado da fila

---
