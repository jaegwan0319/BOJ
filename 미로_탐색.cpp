#include<iostream>
#include<queue>
using namespace std;
typedef pair<int, int> pa;

int N,M;
char maze[100][100];
int visited[100][100];
int dx[] = {0, 0, -1, 1};
int dy[] = {1, -1, 0, 0};
// (0,0) 출발 -> (n-1,m-1) 도착

void BFS(void) {
    queue<pa> q;
    q.push({0,0});
    visited[0][0] = 1;

    while(!q.empty()) {
        int r,c;
        r = q.front().first;
        c = q.front().second;
        q.pop();

        for(int i = 0;i<4;i++) {
            int a,b;
            a = r+dx[i]; b = c+dy[i];
            if(a>=0&&b>=0&&a<N&&b<M&&visited[a][b]==0&&maze[a][b]=='1') {
                q.push({a,b});
                visited[a][b] = visited[r][c] + 1;
            }
        }
    }
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> N >> M;
    for(int i = 0;i<N;i++) {
        for(int j = 0;j<M;j++) {
            cin >> maze[i][j];
        }
    }
    BFS();

    cout << visited[N-1][M-1];
}