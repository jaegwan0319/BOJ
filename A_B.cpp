#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>
using namespace std;
typedef long long ll;
typedef pair<ll, ll> pa;

//전역변수
int N;

int BFS(ll a, ll b) {
    queue<pa> q;
    q.push({a,0});
    while(!q.empty()) {
        pa now = q.front();
        if(now.first == b) {
            return now.second + 1;
        }
        q.pop();
        pa left, right;
        left.first = now.first * 2; left.second = now.second + 1;
        right.first = now.first * 10 + 1; right.second = now.second + 1;
        if(left.first <= b) {
            q.push(left);
        }
        if(right.first <= b) {
            q.push(right);
        }
    }
    return -1;
}

void solve(void) {
    ll a,b; cin >> a >> b;
    ll ans = -1;
    ans = BFS(a, b);
    cout << ans;
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    solve();
    return 0;
}