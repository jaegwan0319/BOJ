#include<iostream>
#include<vector>
using namespace std;

int dp[105][100005];

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int N,K; cin >> N >> K;
    vector<int> w(N);
    vector<int> v(N);
    for(int i = 0;i<N;i++) {
        cin >> w[i] >> v[i];
    }

    for(int i = 1;i<=K;i++) {
        dp[0][i] = (i < w[i])?0:v[i];
    }

    for(int i = 1;i<N;i++) {
        for(int j = 1;j<=K;j++) {
            dp[i][j] = max(
                dp[i-1][j], (w[i]>j)?(-1):(dp[i-1][j-w[i]]+v[i])
            );
        }
    }

    cout << dp[N-1][K];
}