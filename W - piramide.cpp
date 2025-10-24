#include <iostream>
using namespace std;

int main()
{
    int N;
    cin >> N;

    for (int j = 1; j <= N; j++)
    {
        for (int e = 0; e < N - j; e++)
        {
            cout << " ";
        }
        for (int k = 0; k < j * 2 - 1; k++)
        {
            cout << j;
        }
        cout << endl;
    }
    return 0;
}
