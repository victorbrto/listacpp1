#include <iostream>
using namespace std;

int main() {
int S, N;
cin >> S >> N;

int pedras[N] = {0};

for (int i = 0; i < S; i++) {
int P;
cin >> P;

for (int j = 0; j < N; j+= P) {
pedras[j] = 1;
}

}

for (int i = 0; i < N;i++) {
cout << pedras[i];
if (i < N - 1) cout << " ";
}
cout << endl;

return 0;
}
