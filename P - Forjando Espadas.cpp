#include <iostream>
using namespace std;

int main(){
int A, M, C;
cin>>A>>M>>C;

int maxA = A / 2;
int maxM = M / 3;
int maxC = C / 5;

int espadas = maxA;

if (espadas > maxM){
espadas = maxM;
} 
if (espadas > maxC){
espadas = maxC;
}

cout<<espadas<<endl;
return 0;
}
