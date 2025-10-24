#include <iostream>
using namespace std;

int main()
{
    int N, C, S, E;
    cin >> N >> C;

    int pessoas = 0;

    for (int i = 0; i < N; i++)
    {
        cin >> S >> E;
        pessoas -= S;
        pessoas += E;

        if (pessoas > C)
        {
            cout << "S" << endl;
            return 0;
        }
    }
    cout << "N" << endl;
    return 0;
}
