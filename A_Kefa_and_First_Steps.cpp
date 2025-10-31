#include <iostream>
#include <vector>
#define ll long long int
using namespace std;

int main()
{
    ll n;
    cin >> n;
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
        cin >> a[i];

    ll count = 1;
    ll maxi = 1;

    for (ll i = 1; i < n; i++)
    {
        if (a[i] >= a[i - 1])
        {
            count++;
            maxi = max(maxi, count);
        }
        else
        {
            count = 1;
        }
    }

    cout << maxi << endl;
    return 0;
}
