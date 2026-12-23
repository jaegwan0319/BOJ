#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
typedef pair<int, int> pa;
typedef long long ll;

//전역변수
int N;
int dp[10001]; int check[10001];

void solve(void) {
    cin >> N;
    vector<int> v;
    v.resize(N+1);
    for(int i = 1;i<=N;i++) {
        cin >> v[i];
    }
    dp[1] = v[1];
    if(N>=2) dp[2] = v[1]+v[2];
    check[1] = 1; check[2] = 2;

    for(int i = 3;i<=N;i++) {
         if(v[i] == 0) {
            dp[i] = dp[i-1];
            check[i] = 0;
         }
         else {
            if(check[i-1] == 2) {
                int a,b,c;
                a = dp[i-1];
                b = dp[i-2] + v[i];
                c = dp[i-3] + v[i-1] + v[i];

                if(a == b && a == c) {
                    dp[i] = dp[i-1]; check[i] = 0;
                }
                else if(a>=b && a>=c) {
                    dp[i] = dp[i-1]; check[i] = 0;
                }
                else if(b>= a && b>=c) {
                    dp[i] = dp[i-2] + v[i]; check[i] = 1;
                }
                else {
                    dp[i] = c; check[i] = 2;
                }
            }
            else if(check[i-1] == 1) {
                dp[i] = dp[i-1] + v[i]; check[i] = 2;
            }
            else if(check[i-1] == 0) {
                dp[i] = dp[i-1] + v[i]; check[i] = 1;
            }
         }
    }

    // for(int i = 1;i<=N;i++) {
    //     cout << dp[i] << '\n';
    // }
    cout << dp[N];
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    solve();
    return 0;
}