#include <iostream>
using namespace std;

int main(){
int T, D, V, P;
cin >> T >> D;
cin >> V >> P;

int qtdPedagio = T / D;
int total = (T * V) + (qtdPedagio * P);

cout << total << endl;
return 0;
}
