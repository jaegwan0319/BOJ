#include<iostream>
#include<vector>
#include<algorithm>
#include<map>
using namespace std;
typedef pair<int, int> pa;
typedef long long ll;

//전역변수
int N;

void solve(void) {
    cin >> N;
    map<string, int> m;
    vector<string> s;
    s.resize(N);

    for(int i = 0;i<N;i++) {
        cin >> s[i];
        string input; cin >> input;
        m[s[i]]++;
        if(m[s[i]] == 2) m[s[i]] = 0; 
    }
    sort(s.begin(),s.end(),greater<>());

    for(int i = 0;i<N;i++) {
        if(m[s[i]] == 1) {
            m[s[i]] = 12344567;
            cout << s[i] << '\n';
        }
    }
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    solve();
    return 0;
}