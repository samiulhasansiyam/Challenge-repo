#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;

    int sumOfN = (n * (n + 1)) / 2;

    m %= sumOfN;

    for (int i = 1; i <= n; i++)
    {
        if (m >= i)
        {
            m -= i;
        }
        else
        {
            break;
        }
    }

    cout << m << endl;

    return 0;
}
