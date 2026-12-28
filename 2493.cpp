#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
typedef pair<int, int> pa;
typedef long long ll;

//전역변수
int N;

void solve(void) {
    cin >> N;
    vector<pa> v;
    vector<int> ans;
    ans.resize(N+1);
    for(int i = 1;i<=N;i++) {
        pa input;
        input.second = i;
        cin >> input.first;
        if(v.empty()) {
            ans[i] = 0;
            v.push_back(input);
        }
        else {
            while(!v.empty()) {
                if(v.back().first >= input.first) {
                    ans[i] = v.back().second;
                    v.push_back(input);
                    break;
                }
                else {
                    v.pop_back();
                }
            }
            if(v.empty()) {
            ans[i] = 0;
            v.push_back(input);
            }
        }
    }

    for(int i = 1;i<=N;i++) {
        cout << ans[i] << " ";
    }
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    solve();
    return 0;
}