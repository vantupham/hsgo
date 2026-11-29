// Subtask 1: mọi họ tên đúng hai từ (họ, tên): đọc hai từ bằng cin.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("SAPXEPTEN.INP", "r", stdin);
    freopen("SAPXEPTEN.OUT", "w", stdout);
    int n; cin >> n; vector<pair<string, string>> a(n);
    for (auto& [ten, full] : a) { string ho; cin >> ho >> ten; full = ho + " " + ten; }
    sort(a.begin(), a.end());
    for (auto& [ten, full] : a) cout << full << "\n";
}
