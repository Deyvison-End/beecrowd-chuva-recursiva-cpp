# Simulação de Chuva em C++

Projeto desenvolvido em C++ para simular a propagação da água em uma matriz, utilizando abordagens iterativa e recursiva.

## Objetivo

Representar o comportamento da água em uma matriz composta por:

- `o` → água
- `#` → bloco de pedra
- `.` → espaço vazio

A água se espalha seguindo regras definidas no problema, preenchendo posições válidas da matriz.

## Conceitos Aplicados

- Recursão
- Matrizes bidimensionais
- Vetores (`std::vector`)
- Estruturas condicionais
- Percurso em grafos implícitos
- Simulação computacional

## Estrutura do Projeto

- `solucao_iterativa()` → resolução utilizando laços de repetição.
- `solucao_recursiva()` → resolução utilizando chamadas recursivas.
- `chuva()` → função responsável pela propagação da água.
