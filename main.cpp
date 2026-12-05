#include "algorithmUtils.hpp"
using namespace std;

void printIntroScreen() {
    cout << "=================================================\n"
         << "Simulador de Algoritmos de Escalonamento de Disco\n"
         << "=================================================" << endl;

    cout << "\n"
         << "  [1] Testes fixos nº 1\n"
         << "  [2] Testes fixos nº 2\n"
         << "  [3] Insira seus próprios dados!\n"
         << "  [4] Fechar o programa\n\n"
         << "Digite a opção desejada e pressione [ENTER]\n" << endl;
}

string startup(string &sysMessage) {
    printIntroScreen();
    cout << sysMessage;
    sysMessage = "";

    string input {""};
    getline(cin, input);
    return input;
}

int main() {

    vector<int> test_1 = {32, 10, 140, 760, 67, 420, 11};           //  7 solicitações
    int startingPosition_1 = 50;

    vector<int> test_2 = {800, 10, 54, 8, 27, 579, 14, 29, 199, 1}; // 10 solicitações
    int startingPosition_2 = 170;

    bool mainLoop {true};
    string systemMessage {""};

    while(mainLoop == true) {
        string command = startup(systemMessage);
        if (command == "1") {
            testSuite(test_1, startingPosition_1);
        }
        else if (command == "2") {
            testSuite(test_2, startingPosition_2);
        }
        else if (command == "3") {
            customTestSuite();
        }
        else if (command == "4") {
            mainLoop = false;
        }
        else {
            systemMessage = "Opção inválida. Tente novamente.\n";
        }
    }
    


    return EXIT_SUCCESS;
}