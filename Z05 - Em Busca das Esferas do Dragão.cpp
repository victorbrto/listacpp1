#include <iostream>
using namespace std;

int main() {
int N;
cin >> N;

int esferas[8] = {0};

for (int i = 0; i < N; i++) {
int E;
cin >> E;
if (E >= 1 && E <= 7) {
esferas[E] = 1;
}
}

int contador = 0;
for (int i = 1; i <= 7; i++) {
if (esferas[i] == 1) {
cout << i << " ";
contador++;
}
}
cout << endl;

if (contador == 7) {
cout << "Saia Shenlong e realize o meu desejo" << endl;
} else {
cout << "Nao encontramos todas" << endl;
}
return 0;
}
