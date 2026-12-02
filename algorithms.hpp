#ifndef ALGORITHMS_HPP
#define ALGORITHMS_HPP

#include <iostream>
#include <vector>
#include <algorithm>

// First Come, First Served
std::vector<int> fcfs(std::vector<int> requests, int startingPosition, int& totalDistance) {

    std::vector<int> queue;
    int cabecotePosition = startingPosition;

    for (int i = 0; i < requests.size(); ++i) {
        // Solicitações vão para a fila na ordem em que foram solicitadas.
        totalDistance += std::abs(cabecotePosition - requests[i]);
        cabecotePosition = requests[i];

        queue.push_back(requests[i]);

        std::cout << "\n" << i + 1 << "º Passo:\n"
                  << requests[i] << " adicionado à fila.\n"
                  << "Distância percorrida acumulada: " << totalDistance << "\n" << std::endl;

    }

    return queue;
}

// Shortest Seek Time First
std::vector<int> sstf(std::vector<int> requests, int startingPosition, int& totalDistance) {

    std::vector<int> queue;
    int n = requests.size();
    int cabecotePosition = startingPosition;
    int stepCounter = 1;
    // TODO: Mandar para a saída padrão o passo a passo da execução do
    // algoritmo, atualizando a distância percorrida, e retornar um
    // vector que mostra a ordem final de processamento das solicitações

    for(int r = 0; r < requests.size(); r++) {

        for(int i = r; i < n-1; i++) {
            bool swapped = false;

            for(int j = r; j < (n-1)-i; j++) {
                if(abs(cabecotePosition - requests[j]) > abs(cabecotePosition - requests[j+1])) {
                    int temp = requests[j+1];
                    requests[j+1] = requests[j];
                    requests[j] = temp;
                    swapped = true;
                }
            }

            if(!swapped) { break; }
        }

        totalDistance += abs(cabecotePosition - requests[r]);
        cabecotePosition = requests[r];

        std::cout << "\n" << stepCounter++ << "º Passo:\n"
            << requests[r] << " adicionado à fila.\n"
            << "Distância percorrida acumulada: " << totalDistance << "\n" << std::endl;

        queue.push_back(requests[r]);

    }

    return queue;
}

// Algoritmo do Elevador
std::vector<int> scan(std::vector<int> requests, int startingPosition, int& totalDistance) {

    std::vector<int> queue;
    
    // As requisições têm que estar ordenadas para se saber a ordem de varredura
    std::sort(requests.begin(), requests.end());

    // Separa as requisições entre as que estão à esquerda e à direita do ponto inicial do cabeçote
    std::vector<int> left, right;
    for (int req : requests) {

        if (req < startingPosition) {left.push_back(req);}
        if (req >= startingPosition) {right.push_back(req);}

    }

    int cabecotePosition = startingPosition;
    int stepCounter = 1;

    for (int i = 0; i < right.size(); ++i) {

        totalDistance += std::abs(cabecotePosition - right[i]);
        queue.push_back(right[i]);
        cabecotePosition = right[i];

        std::cout << "\n" << stepCounter++ << "º Passo:\n"
                  << right[i] << " adicionado à fila.\n"
                  << "Distância percorrida acumulada: " << totalDistance << "\n" << std::endl;

    }

    for (int i = left.size() - 1; i >= 0; --i) {

        totalDistance += std::abs(cabecotePosition - left[i]);
        queue.push_back(left[i]);
        cabecotePosition = left[i];

        std::cout << "\n" << stepCounter++ << "º Passo:\n"
                  << left[i] << " adicionado à fila.\n"
                  << "Distância percorrida acumulada: " << totalDistance << "\n" << std::endl;

    }
    
    return queue;
}

// SCAN Circular
std::vector<int> c_scan(std::vector<int> requests, int startingPosition, int& totalDistance) {
    std::vector<int> queue;
    int cabecotePosition = startingPosition;

    std::sort(requests.begin(), requests.end());

    int split = std::lower_bound(requests.begin(), requests.end(), startingPosition) - requests.begin();
    for (int i = split; i < requests.size(); ++i) queue.push_back(requests[i]);
    for (int i = 0; i < split; ++i) queue.push_back(requests[i]);
    
    for (int i = 0; i < queue.size(); ++i) {
        totalDistance += std::abs(cabecotePosition - queue[i]);
        cabecotePosition = queue[i];

        std::cout << "\n" << i + 1 << "º Passo:\n"
                  << queue[i] << " adicionado à fila.\n"
                  << "Distância percorrida acumulada: " << totalDistance << "\n" << std::endl;
    }
    return queue;
}

#endif