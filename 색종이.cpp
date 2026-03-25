#include<iostream>
#include<vector>
using namespace std;

int arr[100][100];

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    cin >> N;
    while(N--) {
        int r,c;
        cin >> c >> r;
        for(int i = r;i<r+10;i++) {
            for(int j = c;j<c+10;j++) {
                arr[i][j] = 1;
            }
        }
    }
    int cnt = 0;
    for(int i = 0;i<100;i++) {
        for(int j = 0;j<100;j++) {
            if(arr[i][j] == 1) cnt++;
        }
    }
    cout << cnt;
} 