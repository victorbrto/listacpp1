#include <iostream>
using namespace std;

int main() {
int N;
cin >> N;

int numeros[N];
for (int i = 0; i < N; i++) {
cin >> numeros[i];
}

int duplicado = -1;

for (int i = 0; i < N - 1; i++) {
for (int j = i + 1; j < N;j++) {
if (numeros[i] == numeros[j]) {
duplicado = numeros[i];
break;
}
}
if (duplicado != -1) {
break;
}
}
cout << duplicado << endl;
return 0;
}
