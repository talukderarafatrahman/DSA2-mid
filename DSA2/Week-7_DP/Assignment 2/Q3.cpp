#include <iostream>
using namespace std;

int main()
{
    int n = 6;

    int price[7] = {0,2,8,9,10,20,22};
    int dp[7];
    dp[0] = 0;

    for(int i=1;i<=n;i++)
    {
        int mx = 0;
        for(int j=1;j<=i;j++)
        {
            if(price[j] + dp[i-j] > mx)
                mx = price[j] + dp[i-j];
        }
        dp[i] = mx;
    }
    cout<<"Maximum Revenue = "<<dp[n];

    return 0;
}