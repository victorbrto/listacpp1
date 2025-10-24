#include <iostream>
using namespace std;

int main(){
int N;
cin >> N;

int H = N / 3600;
int M = (N % 3600) / 60;
int S = N % 60;

cout << H << "h" << " " << M << "m" << " " << S << "s" << endl;
return 0;
}
