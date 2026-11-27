#include <iostream>
#include <string>
#include <map>

using namespace std;

int main() {
    map<string, int> tecladoNumerico = {
        {"ABC", 2}, {"DEF", 3}, {"GHI", 4}, {"JKL", 5}
       ,{"MNO", 6}, {"PQRS", 7}, {"TUV", 8}, {"WXYZ", 9} 
    };

    string texto;
    cin >> texto;

    string textoTraduzido = "";

    for (char letra : texto) {
        switch (letra) {
            case '-': 
                textoTraduzido += letra; 
                break;
            default:
                for (auto tecla : tecladoNumerico) {
                    if (tecla.first.find(letra) != string::npos) {
                        textoTraduzido += to_string(tecla.second);
                        break;
                    }
                }
        }
    }

    cout << textoTraduzido << endl;

    system("pause");
    return 0;
}