#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int n;
    cin >> n;
    double sum = 0;
    int total = n;
    while (n--)
    {
        double x;
        cin >> x;
        sum += x;
    }
    cout << fixed << setprecision(12) << sum / total << endl;
}