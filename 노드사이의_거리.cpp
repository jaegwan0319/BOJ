#include<iostream>
#include<vector>
using namespace std;
typedef pair<int, int> pa;

int N,M;
int ans;
vector<pa> G[1005];
int visited[1005];

void DFS(int cur, int end, int total) {
    if(cur == end) {
        ans = total;
        return;
    }

    visited[cur] = 1;

    for(pa next:G[cur]) {
        int next_node = next.first;
        int weight = next.second;
        if(!visited[next_node]) {
            DFS(next_node, end, total + weight);
        }
    }
}

void solve(void) {
    cin >> N >> M;
    for(int i = 0;i<N-1;i++) {
        int a,b,c;
        cin >> a >> b >> c;
        G[a].push_back({b, c});
        G[b].push_back({a, c});
    }
    for(int i = 0;i<M;i++) {
        //초기화
        for(int &i:visited) {
            i = 0;
        } 
        int a,b;
        cin >> a >> b;
        DFS(a,b, 0);
        cout << ans << '\n';
    }
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
}