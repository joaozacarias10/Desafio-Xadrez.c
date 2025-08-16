# ♟️ Desafio Xadrez

Este projeto implementa o desafio Xadrez em C, dividido em três níveis: Novato, Aventureiro e Mestre. O objetivo é demonstrar movimentação de peças utilizando **loops, loops aninhados e funções recursivas**.

## 🏅 Nível Novato
- Movimenta bispo (diagonal superior direita), torre (direita) e rainha (esquerda)
- Usa **loops simples**
- Saída clara com `printf("Cima\n")`, etc.

## 🏅 Nível Aventureiro
- Movimenta o cavalo em **L** (para baixo e esquerda)
- Usa **loops aninhados** (`for` + `while`)
- Mostra passo a passo com `printf`

## 🏅 Nível Mestre
- Movimentos das peças implementados com **funções recursivas**
- Cavalo usa **loops com múltiplas variáveis e condições** (`continue`, `break`)
- Demonstra movimentos complexos das peças

## 🚀 Como Compilar e Rodar

```bash
gcc matecheck_xadrez.c -o matecheck_xadrez
./matecheck_xadrez
