#include <iostream>
using namespace std;

int main()
{
    int n;
    string s;
    cin >> n >> s;
    bool arr[26] = {false};
    for (char &c : s)
        c = tolower(c);
    for (int i = 0; i < s.length(); i++)
    {
        arr[s[i] - 'a'] = true;
    }
    for (int i = 0; i < 26; i++)
    {
        if (arr[i] == false)
        {
            cout << "NO" << endl;
            return 0;
        }
    }
    cout << "YES" << endl;
}