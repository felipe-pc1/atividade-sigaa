# Ordenação em C — D&F

**Integrantes:** Danilo do Nascimento Esteves, Felipe Pereira Costa · **Turma:** CCCT0103 - ALGORITMOS E ESTRUTURA DE DADOS I (2026 .2 - T02)

## Sobre o projeto
Implementação e análise experimental de seis algoritmos de ordenação (Bubble, Selection, Insertion, Merge, Quick e Heap) em C, com testes automatizados, cobertura de código, análise estática e profiling.

## Como compilar e executar
    make                      # compila ./sort_main
    ./sort_main 50000         # os 6 algoritmos com n = 50000
    ./sort_main 50000 quick   # só o Quick Sort

## Testes e ferramentas
`make test` · `make coverage` · `make bench` · `make profile` · `make cppcheck`

## Documentação
- [Análise experimental](docs/analise.md) · [Cobertura](docs/cobertura.md)
- [Profiling](docs/perfil.md) · [cppcheck](docs/cppcheck.md) · [Uso de IA](docs/uso-ia.md)
- Vídeo: [<link do YouTube>](https://youtu.be/ZmJygt9vavE)

## Warnings
(Se algum warning de -Wall -Wextra não pôde ser corrigido, justifique aqui.)
