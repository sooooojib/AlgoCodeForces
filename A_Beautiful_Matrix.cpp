#include <iostream>
using namespace std;

int main()
{
    int x;
    int r = -1, c = -1;
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            cin >> x;
            if (x == 1)
            {
                r = i;
                c = j;
                break;
            }
        }
    }
    cout << abs(r - 2) + abs(c - 2) << endl;
    return 0;
}