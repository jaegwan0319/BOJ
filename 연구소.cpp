#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
using namespace std;

int N,M;
int ans=0; //최댓값
int graph[9][9]; //0은 없는 인덱스로
bool visited[9][9]; //초기에 0
vector<pair<int, int>> blank; //0의 위치를 저장
vector<pair<int, int>> virus; //2 "

typedef struct {
    int x;
    int y;
} dot;

int dx[] = {0, 0, 1, -1}; 
int dy[] = {1, -1, 0, 0};

int BFS(void) {
    queue<pair<int, int>> q;
    int copy[9][9];
    for(int i = 1;i<=8;i++) {
        for(int j = 1;j<=9;j++) {
            visited[i][j] = 0;
        }
    }
    for(int i = 1;i<=8;i++) {
        for(int j = 1;j<=9;j++) {
            copy[i][j] = graph[i][j];
        }
    }
    for(pair<int, int> i:virus) {
        q.push(i);
        visited[i.first][i.second] = true;
    }
    
    while(!q.empty()) {
        int x = q.front().first;
        int y = q.front().second;
        q.pop();

        for(int i = 0;i<4;i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];
            if(nx>=1&&nx<=N&&ny>=1&&ny<=M&&visited[nx][ny]==false&&copy[nx][ny]==0) {
                q.push({nx,ny});
                copy[nx][ny] = 2;
                visited[nx][ny] = true;
            }
        }
    }
    int countZero = 0;
    for(int i = 1;i<=N;i++) {
        for(int j = 1;j<=M;j++) {
            if(copy[i][j] == 0) countZero++;
        }
    }
    return countZero;
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cin >> N >> M;
    for(int i = 1;i<=N;i++) {
        for(int j = 1;j<=M;j++) {
            cin >> graph[i][j];
            if(graph[i][j] == 0) blank.push_back({i,j});
            else if(graph[i][j] == 2) virus.push_back({i,j});
        }
    }
    //3개의 빈칸을 뽑는 3중 반복문
    dot a,b,c;
    for(int i = 0;i<blank.size()-2;i++) {
        a.x = blank[i].first;
        a.y = blank[i].second;
        for(int j = i+1;j<blank.size()-1;j++) {
            b.x = blank[j].first;
            b.y = blank[j].second;
            for(int k = j+1;k<blank.size();k++) {
                c.x = blank[k].first;
                c.y = blank[k].second;

                //a,b,c의 위치를 1로 바꾼 뒤,
                graph[a.x][a.y] = 1;
                graph[b.x][b.y] = 1;
                graph[c.x][c.y] = 1;

                //BFS 돌리고,
                ans = max(ans, BFS());

                //다시 0으로 복구.
                graph[a.x][a.y] = 0;
                graph[b.x][b.y] = 0;
                graph[c.x][c.y] = 0;
            }
        }
    }

    cout << ans;
}