#include<iostream>
#include<vector>
using namespace std;

int graph[101][101];
vector<int> G[105];
int visited[101];
int N; int N2;
int ans = -1;

void DFS(int now) {
    visited[now] = 1; ans++;
    for(int i = 1;i<=100;i++) {
        if(graph[now][i] == 1 && visited[i] == 0) {
            DFS(i);
        }
    }
}

void solve(void) {
    cin >> N >> N2;
    for(int i = 0;i<N2;i++) {
        int a,b;
        cin >> a >> b;
        graph[a][b] = graph[b][a] = 1;
    }
    DFS(1);
    cout << ans;
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
}