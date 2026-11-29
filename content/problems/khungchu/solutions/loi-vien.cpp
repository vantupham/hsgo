// LỜI GIẢI SAI: quên dấu cách giữa viền và chữ — in "*Xin chao*", viền rộng W + 2.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("KHUNGCHU.INP", "r", stdin);
    freopen("KHUNGCHU.OUT", "w", stdout);
    string line; getline(cin, line); int n = stoi(line); vector<string> a(n); size_t w = 0;
    for (auto& s : a) { getline(cin, s); w = max(w, s.size()); }
    string v(w + 2, '*'); cout << v << "\n";
    for (auto& s : a) { size_t t = (w - s.size()) / 2; cout << "*" << string(t, ' ') << s << string(w - s.size() - t, ' ') << "*\n"; } cout << v << "\n";
}
