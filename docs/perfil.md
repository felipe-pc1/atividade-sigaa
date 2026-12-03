bubble     n=50000  tempo=5147.915 ms  comparações=1249943374  trocas=627638441
selection  n=50000  tempo=2574.374 ms  comparações=1249975000  trocas=49994
insertion  n=50000  tempo=1324.029 ms  comparações=627688422  trocas=627638441
merge      n=50000  tempo=5.885 ms  comparações=718224  trocas=784464
quick      n=50000  tempo=4.732 ms  comparações=1036510  trocas=182617
heap       n=50000  tempo=9.255 ms  comparações=1409897  trocas=737502

quais funções dominam o tempo? bubbleSort, selectionSort e insertionSort respondem por 99,8 % do tempo, nessa ordem: bubble , selection e insertion. Merge, quick e heap são irrelevantes na comparação: o bubble é cerca de 1.000 vezes mais lento que o quick (5147.915 ms contra 4.732 ms).

isso bate com a teoria? Sim. Os contadores batem quase exatamente com as fórmulas.

por que o gprof não "enxerga" bem o Quick Sort com n = 50.000? O gprof mede tempo por amostragem do contador de programa. O gprof conta as chamadas de forma exata (via mcount), mas o tempo por função é só estatístico.

TOTAL: 30.57% (48 de 157 linhas)