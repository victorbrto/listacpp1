#include <iostream>
#include <string>
using namespace std;

int main() {
string palavra;
string senha = "";

for (int i = 0; i < 6;i++) {
cin >> palavra;
int tamanho = palavra.length();
senha += to_string(tamanho);
}
cout << senha << endl;
return 0;
}
