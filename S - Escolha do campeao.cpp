#include <iostream>
using namespace std;

int main() {
int N;
int soma = 0;

cin >> N;

for (int i=0; i < N; i++) {
int P;
cin >> P;
if (P > soma) {
soma = P;
}
}
cout << soma << endl;
return 0;
}
