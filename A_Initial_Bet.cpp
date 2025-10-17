#include <iostream>
using namespace std;

int main()
{
    int a, b, c, d, e;
    cin >> a >> b >> c >> d >> e;
    int total = a + b + c + d + e;
    if (total % 5 == 0 && total != 0)
    {
        cout << total / 5 << endl;
    }
    else
    {
        cout << -1 << endl;
    }
}