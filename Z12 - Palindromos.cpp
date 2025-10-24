#include <iostream>
#include <string>
using namespace std;

int main() {
    string S;
    cin >> S;

    int n = S.size();
    int pal = 1; // assume que é palíndromo

    for (int i = 0; i < n / 2; i++) {
        if (S[i] != S[n - 1 - i]) {
            pal = 0; // encontrou diferença, não é palíndromo
        }
    }

    if (pal == 1) cout << "Sim" << endl;
    else cout << "Nao" << endl;

    return 0;
}

