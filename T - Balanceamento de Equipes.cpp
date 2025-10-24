#include <iostream>
using namespace std;

int main()
{
    int N, F;
    cin >> N;
    int tanque = 0;
    int suporte = 0;

    for (int i = 0; i < N; i++)
    {
        cin >> F;
        if (F == 1)
        {
            tanque += F;
        }
        else if (F == 2)
        {
            suporte += F;
        }
    }
    if (tanque != 0 && suporte != 0)
    {
        cout << "Equipe Balanceada" << endl;
    }
    else
    {
        cout << "Equipe Desbalanceada" << endl;
    }
    return 0;
}