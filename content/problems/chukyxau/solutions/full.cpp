// Chu kỳ của xâu — p là chu kỳ khi S[i] = S[i − p] với mọi i >= p, tức là tiền tố dài n − p trùng hậu tố dài n − p.
// Hàm tiền tố pi[i] = độ dài lớn nhất của một tiền tố thật của S[0..i] đồng thời là hậu tố của nó (KMP).
// Chu kỳ nhỏ nhất = n − pi[n − 1].
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHUKYXAU.INP", "r", stdin);
    freopen("CHUKYXAU.OUT", "w", stdout);
    string s; cin >> s;
    int n = s.size();
    vector<int> pi(n, 0);
    for (int i = 1; i < n; i++) {
        int k = pi[i - 1];
        while (k > 0 && s[i] != s[k]) k = pi[k - 1];
        if (s[i] == s[k]) k++;
        pi[i] = k;
    }
    cout << n - pi[n - 1] << "\n";
}
