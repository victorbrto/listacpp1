#include <iostream>
#include <iomanip>
using namespace std;

int main(){
int X, N1, N2, N3, N4, N5;
cin >> X;
cin >> N1 >> N2 >> N3 >> N4 >> N5;
float conta = (N1 + N2 + N3 + N4 + N5) / 5;

cout << X << " " << fixed << setprecision(1) << conta << endl;
return 0;
}
