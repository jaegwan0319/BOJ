#include<iostream>
#include<vector>
#include<algorithm>
#include<unordered_set>
using namespace std;
typedef pair<int, int> pa;
typedef long long ll;

//전역변수
int N;

void solve(void) {
    int sum = 0;
    cin >> N;
    unordered_set<string> us;
    while(N--) {
        string input;
        cin >> input;
        if(input == "ENTER") {
            sum += us.size();
            us.clear();
        }
        else {
            us.insert(input);
        }
    }
    sum += us.size();
    cout << sum;
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    solve();
    return 0;
}