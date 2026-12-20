#include<iostream>
#include <stdio.h>
#include <string.h>
using namespace std;

int amount = 0;

int recursion(string s, int l, int r){
    amount++;
    if(l >= r) return 1;
    else if(s[l] != s[r]) return 0;
    else return recursion(s, l+1, r-1);
}

int isPalindrome(string s){
    return recursion(s, 0, s.length()-1);
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int T; cin >> T;
    while(T--) {
        string s; cin >> s;
        cout << isPalindrome(s) << " " << amount << '\n';
        amount = 0;
    }
    return 0;
}