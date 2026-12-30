#include<iostream>
#include<vector>
#include<algorithm>
#include<set>
using namespace std;
typedef pair<int, int> pa;
typedef long long ll;


void solve(void) {
    string s;
    set<string> ziphap;
    cin >> s;
    for(int i = 1;i<=s.size();i++) {
        for(int start = 0;start<=s.length()-i;start++) {
            string sub = s.substr(start, i);
            ziphap.insert(sub);
        }
    }
    cout << ziphap.size();
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    solve();
    return 0;
}