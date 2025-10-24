#include <iostream>
#include <iomanip>
using namespace std;

int main(){
float p1, p2, tf;
cin >> p1 >> p2 >> tf;

float media = ((p1 * 4) + (p2 * 4) + (tf * 2)) / 10;

cout << fixed << setprecision(2) << media << endl;
return 0;
}
