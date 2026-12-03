felipe@MacBook-Air-de-Felipe-2 atividade-sigaa % make test
gcc -Wall -Wextra -std=c11 -O2 -MMD -MP -c tests/test_basic.c -o tests/test_basic.o
gcc -Wall -Wextra -std=c11 -O2 -MMD -MP -c src/basicos/insertion.c -o src/basicos/insertion.o
gcc -Wall -Wextra -std=c11 -O2 -o test_basic tests/test_basic.o src/basicos/bubble.o src/basicos/selection.o src/basicos/insertion.o src/avancados/merge.o src/avancados/quick.o src/avancados/heap.o
./test_basic
PASSOU   bubble     aleatório
PASSOU   bubble     ordenado
PASSOU   bubble     invertido
PASSOU   bubble     duplicatas
PASSOU   bubble     negativos
PASSOU   bubble     n=1
PASSOU   bubble     n=0
PASSOU   bubble     n=2 ord
PASSOU   bubble     n=2 inv
PASSOU   bubble     iguais
PASSOU   bubble     grande aleat
PASSOU   bubble     grande ord
PASSOU   bubble     grande inv
PASSOU   bubble     métricas {5,1,4,2,8}
PASSOU   bubble     métricas ordenado
PASSOU   selection  aleatório
PASSOU   selection  ordenado
PASSOU   selection  invertido
PASSOU   selection  duplicatas
PASSOU   selection  negativos
PASSOU   selection  n=1
PASSOU   selection  n=0
PASSOU   selection  n=2 ord
PASSOU   selection  n=2 inv
PASSOU   selection  iguais
PASSOU   selection  grande aleat
PASSOU   selection  grande ord
PASSOU   selection  grande inv
PASSOU   selection  métricas {5,1,4,2,8}
FALHOU   insertion  métricas {1, 2, 3, 4, 5} (n=20)
         esperado comp=10 mov=2, obtido comp=7 mov=4
PASSOU   insertion  aleatório
PASSOU   insertion  ordenado
PASSOU   insertion  invertido
PASSOU   insertion  duplicatas
PASSOU   insertion  negativos
PASSOU   insertion  n=1
PASSOU   insertion  n=0
PASSOU   insertion  n=2 ord
PASSOU   insertion  n=2 inv
PASSOU   insertion  iguais
PASSOU   insertion  grande aleat
PASSOU   insertion  grande ord
PASSOU   insertion  grande inv

1 teste(s) falharam
make: *** [test] Error 1