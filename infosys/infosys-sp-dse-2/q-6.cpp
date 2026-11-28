
#include <bits/stdc++.h>
using namespace std;

bool check(long long peak, int n, int index, long long maxSum)
{
    long long sum = peak;

    long long temp = max(1LL, peak - 1);

    for(int i = 0; i < index; i++)
    {
        sum += temp;

        if(temp - 1 < 1)
        {
            temp = 1;
        }
        else
        {
            temp = temp - 1;
        }
    }

    long long temp2 = max(1LL, peak - 2);

    for(int i = n - 1; i > index; i--)
    {
        sum += temp2;

        if(temp2 - 2 < 1)
        {
            temp2 = 1;
        }
        else
        {
            temp2 = temp2 - 2;
        }
    }

    return sum <= maxSum;
}

int main()
{
    int n, index;
    long long maxSum;

    cin >> n >> index >> maxSum;

    long long low = 1, high = maxSum;
    long long ans = 1;

    while(low <= high)
    {
        long long mid = low + (high - low) / 2;

        if(check(mid, n, index, maxSum))
        {
            ans = mid;
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    cout << ans << endl;

    return 0;
}

/*
6
2
14
*/