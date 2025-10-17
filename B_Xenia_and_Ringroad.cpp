#include <iostream>
#define ll long long int
using namespace std;

int main()
{
    ll n, m;
    cin >> n >> m;
    ll pos = 1, time = 0;
    while (m--)
    {
        ll x;
        cin >> x;
        if (x >= pos)
        {
            time += x - pos;
            pos = x;
        }
        else
        {
            time += n - pos + x;
            pos = x;
        }
    }
    cout << time << endl;
}