#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int year = n + 1;
    while (true)
    {
        string s = to_string(year);
        sort(s.begin(), s.end());
        s.erase(unique(s.begin(), s.end()), s.end());
        if (s.length() == 4)
        {
            cout << year << endl;
            break;
        }
        year++;
    }
}