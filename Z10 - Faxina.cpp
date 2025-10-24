#include <iostream>
#include <string>
using namespace std;

int main() {
    int N, T;
    cin >> N >> T;
    cin.ignore(); // para limpar o '\n' depois da leitura de T

    for (int i = 0; i < N; i++) {
        string titulo;
        getline(cin, titulo); // lê a linha inteira (com espaços)

        int consoantes = 0;

        for (int j = 0; j < titulo.size(); j++) {
            char c = titulo[j];

            // verifica se é letra minúscula (entre 'a' e 'z')
            if (c >= 'a' && c <= 'z') {
                // se não for vogal, é consoante
                if (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u') {
                    consoantes++;
                }
            }
        }

        if (consoantes > T) {
            cout << 0 << endl; // será doado
        } else {
            cout << 1 << endl; // fica na estante
        }
    }

    return 0;
}

