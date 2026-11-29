// Subtask 1-2: các dòng cùng độ dài — không phải căn giữa (lời giải này chỉ thêm dấu cách bên phải).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("KHUNGCHU.INP", "r", stdin);
    freopen("KHUNGCHU.OUT", "w", stdout);
    string line; getline(cin, line); int n = stoi(line); vector<string> a(n); size_t w = 0;
    for (auto& s : a) { getline(cin, s); w = max(w, s.size()); }
    string v(w + 4, '*'); cout << v << "\n"; for (auto& s : a) cout << "* " << s << string(w - s.size(), ' ') << " *\n"; cout << v << "\n";
}
