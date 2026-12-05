#ifndef ALGORITHMUTILS_HPP
#define ALGORITHMUTILS_HPP

#include "algorithms.hpp"

void printAlgorithmChoosingText(std::string& sysMessage) {

    std::cout << "================================\n"
              << "Escolha um algoritmo para testar\n"
              << "================================" << std::endl;

    std::cout << "\n"
         << "  [1] FCFS (First Come, First Served)\n"
         << "  [2] SSTF (Shortest Seek Time First)\n"
         << "  [3] SCAN (Algoritmo do Elevador)\n"
         << "  [4] C-SCAN (SCAN Circular)\n"
         << "  [5] Voltar à tela anterior\n\n"
         << "Digite a opção desejada e pressione [ENTER]\n";

    std::cout << sysMessage << std::endl;
    sysMessage = "";
}

void printQueue(std::vector<int> queue) {
    std::cout << "Ordem de chegada das solicitações: [";

    for (int i = 0; i < queue.size(); ++i) {
        std::cout << " " << queue[i];

        if (i != (queue.size() - 1)) {
            std::cout << ",";
        }

    }
    std::cout << " ]" << std::endl;
}

int chooseAlgorithm(std::string choice) {
    if (choice == "1") {
        return 1;
    }
    else if (choice == "2") {
        return 2;
    }
    else if (choice == "3") {
        return 3;
    }
    else if (choice == "4") {
        return 4;
    }
    else if (choice == "5") {
        return 5;
    }
    else {
        return 0;
    }
}

void gatherData(int &startingPosition, int& requestAmount, std::vector<int>& requests) {
    std::cout << "\nDigite a posição inicial do cabeçote (número inteiro): ";
    std::cin >> startingPosition;
    std::cout << "\nDigite a quantidade de solicitações que serão processadas (número inteiro): ";
    std::cin >> requestAmount;

    for (int i = 0; i < requestAmount; ++i) {
        int newRequest {};
        std::cout << "\n\nDigite a " << i + 1 << "º solicitação (número inteiro): ";
        std::cin >> newRequest;
        requests.push_back(newRequest);
        printQueue(requests);
    }
}

void showResult(std::vector<int> finalQueue, int totalDistance) {
    std::cout << "==============================================\n\n"
              << "Ordem final de processamento: [";

    for (int i = 0; i < finalQueue.size(); ++i) {
        std::cout << " " << finalQueue[i];

        if (i != (finalQueue.size() - 1)) {
            std::cout << ",";
        }

    }
    std::cout << " ]" << std::endl;

    std::cout << "\nDistância total percorrida pelo cabeçote: " << totalDistance << std::endl;

    std::cout << "\nPressione [ENTER] para retornar." << std::endl;
    std::string buffer;
    getline(std::cin, buffer);
    getline(std::cin, buffer);
}

void testSuite(std::vector<int> requests, int startingPosition) {

    bool testingLoop {true};
    std::string sysMessage {""};

    while (testingLoop == true) {
        printAlgorithmChoosingText(sysMessage);
        std::cout << "Sequência de solicitações para o teste: ";
        printQueue(requests);
        std::cout << "\nPosição inicial do cabeçote: " << startingPosition << std::endl;

        std::string input {""};
        getline(std::cin, input);
        int choice = chooseAlgorithm(input);

        std::vector<int> finalQueue;
        int totalDistance = 0;

        switch (choice)
        {
        case 1:
            finalQueue = fcfs(requests, startingPosition, totalDistance);
            showResult(finalQueue, totalDistance);
            break;
        
        case 2:
            finalQueue = sstf(requests, startingPosition, totalDistance);
            showResult(finalQueue, totalDistance);
            break;
        
        case 3:
            finalQueue = scan(requests, startingPosition, totalDistance);
            showResult(finalQueue, totalDistance);
            break;
        
        case 4:
            finalQueue = c_scan(requests, startingPosition, totalDistance);
            showResult(finalQueue, totalDistance);
            break;
        
        case 5:
            testingLoop = false;
            break;

        default:
            sysMessage = "Opção inválida. Tente novamente.\n";
            break;
        }

        finalQueue.clear();
    }

}

void customTestSuite() {

    bool testingLoop {true};
    std::string sysMessage {""};

    while (testingLoop == true) {
        printAlgorithmChoosingText(sysMessage);
        std::string input {""};
        getline(std::cin, input);
        int choice = chooseAlgorithm(input);

        std::vector<int> requests;
        std::vector<int> finalQueue;
        int startingPosition {};
        int requestAmount {};
        int totalDistance = 0;

        switch (choice)
        {
        case 1:
            gatherData(startingPosition, requestAmount, requests);
            finalQueue = fcfs(requests, startingPosition, totalDistance);
            showResult(finalQueue, totalDistance);
            break;
        
        case 2:
            gatherData(startingPosition, requestAmount, requests);
            finalQueue = sstf(requests, startingPosition, totalDistance);
            showResult(finalQueue, totalDistance);
            break;
        
        case 3:
            gatherData(startingPosition, requestAmount, requests);
            finalQueue = scan(requests, startingPosition, totalDistance);
            showResult(finalQueue, totalDistance);
            break;
        
        case 4:
            gatherData(startingPosition, requestAmount, requests);
            finalQueue = c_scan(requests, startingPosition, totalDistance);
            showResult(finalQueue, totalDistance);
            break;
        
        case 5:
            testingLoop = false;
            break;

        default:
            sysMessage = "Opção inválida. Tente novamente.\n";
            break;
        }

        requests.clear();
        finalQueue.clear();
    }
}

#endif