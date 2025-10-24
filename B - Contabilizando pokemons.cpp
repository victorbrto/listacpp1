#include <iostream>
using namespace std;

int main(){
int K, J, H, A, B, C;
cin >> K >> J >> H;
cin >> A >> B >> C;

int Kanto = K + A;
int Johto = J + B;
int Hoenn = H + C;

cout << Kanto << " " << Johto << " " << Hoenn << endl;

return 0;
}

