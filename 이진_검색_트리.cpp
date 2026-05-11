#include<iostream>
#include<vector>
using namespace std;
typedef pair<int, int> pa;

vector<pa> v(1000005); //first는 left, second는 right.
int a;
int root;

void Insert(int root, int x) {
    int temp = root;
    int p = root;
    while(temp != 0) {
        if(x < temp) {
            p = temp;
            temp = v[temp].first; continue;
        }
        else {
            p = temp;
            temp = v[temp].second; continue;
        }
    }
    if(x < p) v[p].first = x;
    else v[p].second = x; 
}

void postOrder(int node) {
    if(node == 0) return;
    if(!(v[node].first == 0 && v[node].second == 0)) {
        postOrder(v[node].first);
        postOrder(v[node].second);
    }
    cout << node << '\n';
}

void solve(void) {
    cin >> a;
    root = a;
    while(cin >> a) {
        Insert(root, a);
    }

    postOrder(root);
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
}