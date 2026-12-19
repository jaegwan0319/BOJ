#include<iostream>
using namespace std;
#define ll long long

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(0);

    ll x,n;
    ll sum = 0;
    cin >> x >> n;
    for(int i = 0;i<n;i++) {
        ll input, amount;
        cin >> input >> amount;
        sum += input * amount;
    }
    if(x == sum) {
        cout << "Yes";
    }
    else {
        cout << "No";
    }
    return 0;
}