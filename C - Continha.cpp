#include <iostream>
#include <iomanip>
using namespace std;

int main(){
int A, B, C, D, E, F;
cin >> A;
cin >> B;
cin >> C;
cin >> D;
cin >> E;
cin >> F;
float conta = ((A + B) * (C - D) * (E + F)) / 2;

cout << "Eu sou FERA nas continhas e o resultado é " << fixed << setprecision(1) << conta << endl;
return 0;
}
