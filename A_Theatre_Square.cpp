#include <iostream>
using namespace std;

int main()
{
    long long int m, n, a;
    cin >> n >> m >> a;
    long long int result = 0;
    if ((m % a) == 0)
    {
        if ((n % a) > 0)
        {
            result = ((n / a) + 1) * (m / a);
            cout << result;
        }
        else if ((n % a) <= 0)
        {
            result = (n / a) * (m / a);
            cout << result;
        }
    }
    else if ((m % a) != 0)
    {
        if ((n % a) > 0)
        {
            result = ((n / a) + 1) * ((m / a) + 1);
            cout << result;
        }
        else if ((n % a) <= 0)
        {
            result = ((n / a)) * ((m / a) + 1);
            cout << result;
        }
    }
}