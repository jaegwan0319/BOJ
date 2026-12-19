#include<iostream>
#include<vector>
using namespace std;

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    cin >> N;

    vector<int> a,b; //a는 마지막 사람이 악수 , b는 마지막 사람이 악수X
    a.resize(N+1); b.resize(N+1);
    a[1] = 0; b[1] = 0;
    a[2] = 1; b[2] = 1;

    for(int i = 3;i<=N;i++) {
        a[i] = b[i-1];
        b[i] = (a[i-1] + b[i-1]) % 10;
    }

    cout << (a[N] + b[N]) % 10;
}