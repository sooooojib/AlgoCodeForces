#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int count = 0;
    int sit = 0;
    for (int i = 0; i < n; i++)
    {
        int x, y;
        cin >> x >> y;
        count = count - x;
        count = count + y;
        sit = max(sit, count);
    }
    cout << sit << endl;
    return 0;
}