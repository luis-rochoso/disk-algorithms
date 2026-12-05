# disk-algorithms
Projeto final de Sistemas Operacionais, implementando e simulando quatro algoritmos de escalonamento de disco.

## Organização
- **main.cpp** contém o loop principal do programa;
- **algorithmUtils.hpp** chama as funções dos algoritmos de escalonamento;
- **algorithms.hpp** contém apenas as funções que realizam os 4 algoritmos de escalonamento de disco (FCFS, SSTF, SCAN e C-SCAN).

## Compilação e execução
Para compilar com G++, navegue até o diretório do arquivo **main.cpp** e compile com:
```
g++ main.cpp -o diskAlgorithms.out
```

E execute com:
```
./diskAlgorithms.out
```
