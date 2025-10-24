#include <iostream>
using namespace std;

int main() {
string P1, P2;
cin >> P1;
cin >> P2;

if ((P1 == "A" || P1 == "B") && P1 != "N") {
if ((P2 == "A" || P2 == "B") && P2 != "N" && P2 != P1) {
cout << "classificado" << endl;
} else {
cout << "eliminado" << endl;
}
} else {
cout << "eliminado" << endl;
}
return 0;
}
