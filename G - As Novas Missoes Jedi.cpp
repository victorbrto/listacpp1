#include <iostream>
using namespace std;

int main(){
int N, XP, Y, L, A;
cin >> N >> XP;
cin >> Y >> L >> A;

int bonus = N * XP;

cout << "Yoda" << " " << Y + bonus << endl;
cout << "Luke" << " " << L + bonus << endl;
cout << "Ahsoka" << " " << A + bonus << endl;
return 0;
}
