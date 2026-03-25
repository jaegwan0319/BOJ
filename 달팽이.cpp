#include<iostream>
#include<vector>
using namespace std;

int N, finding;
int arr[1000][1000];
bool visited[1000][1000];
int dx[] = {-1,0,1,0}; //행
int dy[] = {0,1,0,-1}; //열

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> N >> finding;
    arr[N/2+1][N/2+1] = 1;
    visited[N/2+1][N/2+1] = 1;

    int nowNum = 2;
    pair<int, int> nowPos = {N/2+1,N/2+1};
    int interval = 1; //초기 1 -> 계속 증가시킴


    while(nowNum != N*N+1) {
        int trash = -1;
        for(int i = 0;i<4;i++) {
            int x = nowPos.first + dx[i];
            int y = nowPos.second + dy[i];
            int xDis = abs(N/2+1 - x);
            int yDis = abs(N/2+1 - y);
            if(xDis<=interval && yDis<=interval && !visited[x][y]) {
                arr[x][y] = nowNum++;
                visited[x][y] = 1;
                nowPos = {x,y};
                trash = 1;
                break;
            }
        }
        if(trash == 1) continue;;
        interval++;
        continue;
    }

    int ansX, ansY;
    for(int i = 1;i<=N;i++) {
        for(int j = 1;j<=N;j++) {
            cout << arr[i][j] << " ";
            if(arr[i][j] == finding) {
                ansX = i;
                ansY = j;
            }
        }
        cout << '\n';
    }
    cout << ansX << " " << ansY;
}