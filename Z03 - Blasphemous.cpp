#include <iostream>
using namespace std;

int main() {
int N;
cin >> N;

int fases[N];
int total = 0;
int maxDano = 0;

for (int i = 0; i < N; i++) {
cin >> fases[i];
if (fases[i] != 0 && fases[i] != 1) {
total += fases[i];
}
if (total > maxDano) {
maxDano = total;
}
if (fases[i] == 1) {
total = 0;
}
}

int vida;
cin >> vida;

if (maxDano < vida) {
cout << "Yes, you can" << endl;
} else {
cout << "You Died" << endl;
}
return 0;
}
