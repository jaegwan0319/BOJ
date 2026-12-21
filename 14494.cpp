#include<iostream>
#include<vector>
using namespace std;
typedef long long ll;

ll dp[1001][1001];

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n,m; cin >> n >> m;
    for(int i = 1;i<=1000;i++) {
        dp[1][i] = 1;
        dp[i][1] = 1;
    }

    for(int i = 2;i<=1000;i++) {
        //i열 1~1000오
        for(int j = i;j<=1000;j++) {
            dp[i][j] = (dp[i-1][j] + dp[i][j-1] + dp[i-1][j-1]) % 1000000007;
            dp[j][i] = (dp[i-1][j] + dp[i][j-1] + dp[i-1][j-1]) % 1000000007;
        }
    }

    cout << dp[n][m];
}