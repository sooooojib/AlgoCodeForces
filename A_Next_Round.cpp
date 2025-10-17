#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n, k;
    cin >> n >> k;
    vector<int> scores(n);
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> scores[i];
    }
    int k_score = scores[k - 1];
    for (int i = 0; i < n; i++)
    {
        if (scores[i] > 0 && scores[i] >= k_score)
        {
            count++;
        }
    }
    cout << count << endl;
    return 0;
}