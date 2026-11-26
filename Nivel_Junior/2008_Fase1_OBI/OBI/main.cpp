#include <iostream>

int main() {
    int quantidadeCompetidores, minimoPontos, convidados = 0;
    std::cin >> quantidadeCompetidores >> minimoPontos;

    for (int i = 0; i < quantidadeCompetidores; i++) {
        int p1, p2;

        std::cin >> p1 >> p2;

        if (p1 >= minimoPontos || p2 >= minimoPontos) 
            convidados++;

        else if (p1 + p2 >= minimoPontos) 
            convidados++;
    }

    std::cout << convidados << std::endl;

    return 0;
}