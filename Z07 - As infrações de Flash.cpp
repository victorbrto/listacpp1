#include <iostream>
#include <vector>
using namespace std;

int main() {
int N, M;
cin >> N >> M;

vector<int> placas;
for (int i = 0; i < N; i++) {
int L;
cin >> L;
if (L != 0) {
placas.push_back(L);
}
}
int total = placas.size();
int inicio = max(0, total - M);

for (int i = inicio; i < total; i++) {
cout << placas[i];
if (i < total - 1) cout << " ";
}
cout << endl;
return 0;
}

