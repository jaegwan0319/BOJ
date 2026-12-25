#include<iostream>
using namespace std;

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin >> T;
    while(T--) {
        int input; cin >> input;
        cout << input * 23 << '\n';
    }
    return 0;
}