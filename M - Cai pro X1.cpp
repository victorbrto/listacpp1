#include <iostream>
using namespace std;

int main() {
int L1, P1, L2, P2, L3, P3;
cin >> L1 >> P1;
cin >> L2 >> P2;
cin >> L3 >> P3;

int lucas = L1 + L2 + L3;
int pedro = P1 + P2 + P3;

if (lucas > pedro) {
cout << "Lucas" << endl;
} else if (pedro > lucas) {
cout << "Pedro" << endl;
} else {
cout << "Empate" << endl;
}
return 0;
}
