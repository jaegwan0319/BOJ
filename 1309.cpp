#include<iostream>
#include<vector>
using namespace std;
typedef long long ll;

ll dp[100005][3];
//0은 안채운거, 1은 왼쪽열, 2는 오른쪽열

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    ll N; cin >> N;
    dp[0][0] = 1;
    dp[0][1] = 1;
    dp[0][2] = 1;
    
    for(int i = 1;i<N;i++) {
        dp[i][0] = dp[i-1][0] + dp[i-1][1] + dp[i-1][2];
        dp[i][0] %= 9901;
        
        dp[i][1] = dp[i-1][0] + dp[i-1][2];
        dp[i][1] %= 9901;
        
        dp[i][2] = dp[i-1][0] + dp[i-1][1];
        dp[i][2] %= 9901;
    }
    ll ans = (dp[N-1][0] + dp[N-1][1] + dp[N-1][2]) % 9901;
    cout << ans;
}