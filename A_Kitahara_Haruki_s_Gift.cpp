#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int cnt100 = 0, cnt200 = 0, sum = 0;
    for (int i = 0; i < n; ++i)
    {
        int x;
        cin >> x;
        sum += x;
        if (x == 100)
            cnt100++;
        else
            cnt200++;
    }
    int half = sum / 2;
    int use200 = min(cnt200, half / 200);
    half -= use200 * 200;
    if (half <= cnt100 * 100 && half % 100 == 0)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
    return 0;
}