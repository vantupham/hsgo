// LỜI GIẢI SAI: chỉ trả lời CO khi hai làng trùng nhau hoặc có con đường nối TRỰC TIẾP — quên rằng có thể đi qua các làng
// trung gian.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HOIDUONG.INP", "r", stdin);
    freopen("HOIDUONG.OUT", "w", stdout);
    int n, m, Q; scanf("%d %d %d", &n, &m, &Q);
    set<pair<int, int>> canh;
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); canh.insert({u, v}); canh.insert({v, u}); }
    string out;
    while (Q--) { int u, v; scanf("%d %d", &u, &v); out += (u == v || canh.count({u, v})) ? "CO\n" : "KHONG\n"; }
    fputs(out.c_str(), stdout);
}
