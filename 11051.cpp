#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
typedef pair<int, int> pa;
typedef long long ll;

//전역변수
int N,K;
int arr[1001][1001];

void solve(void) {
    cin >> N >> K;

    arr[1][0] = 1; arr[1][1] = 1;
    for(int i = 2;i<=1000;i++) {
        for(int j = 0;j<=i;j++) {
            if(j == 0 || j == i) {
                arr[i][j] = 1;
            }
            else {
                arr[i][j] = (arr[i-1][j-1] + arr[i-1][j]) % 10007;
            }
        }
    }
    cout << arr[N][K];
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    solve();
    return 0;
}