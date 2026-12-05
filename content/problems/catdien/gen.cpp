// gen <nhóm 1..2> <seed>.  1: N, M <= 2000;  2: N, M <= 2·10^5.  Q <= M, các đường dây bị cắt khác nhau.
// seed 1: cây khung + vài đường dây thừa, cắt hết theo thứ tự ngẫu nhiên;  2: đồ thị dày nhiều đường song song, nhiều chu trình;
// 3: đường thẳng 1-2-…-N, cắt từ giữa ra;  4: ngẫu nhiên;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 2000 : 200000;
    int t = seed <= 4 ? seed : (int)rnd(1, 4);
    int n = seed <= 4 ? MX : (int)rnd(2, MX);
    if (t == 2) n = max(2, n / 20);
    vector<pair<int, int>> ds;
    if (t == 1) {
        for (int i = 2; i <= n; i++) ds.push_back({(int)rnd(1, i - 1), i});
        while ((int)ds.size() < MX && (int)ds.size() < n - 1 + n / 10) { int u = (int)rnd(1, n), v = (int)rnd(1, n); if (u != v) ds.push_back({u, v}); }
    } else if (t == 3) {
        for (int i = 1; i < n; i++) ds.push_back({i, i + 1});
    } else {
        int m = seed <= 4 ? MX : (int)rnd(1, MX);
        for (int it = 0; (int)ds.size() < m && it < 4 * m; it++) { int u = (int)rnd(1, n), v = (int)rnd(1, n); if (u != v) ds.push_back({u, v}); }
    }
    if (ds.empty()) { n = max(n, 2); ds.push_back({1, 2}); }
    int m = (int)ds.size();
    for (int i = m - 1; i > 0; i--) { int j = (int)rnd(0, i); if (t != 3) swap(ds[i], ds[j]); }
    vector<int> id(m); for (int i = 0; i < m; i++) id[i] = i + 1;
    if (t == 3) {                                       // cắt từ giữa ra hai phía
        vector<int> o; int c = m / 2;
        for (int d = 0; (int)o.size() < m; d++) { if (c - d >= 0) o.push_back(c - d + 1); if (d > 0 && c + d < m) o.push_back(c + d + 1); }
        id = o;
    } else for (int i = m - 1; i > 0; i--) { int j = (int)rnd(0, i); swap(id[i], id[j]); }
    int q = (seed <= 4 && t != 2) ? m : (int)rnd(1, m);
    string s = to_string(n) + " " + to_string(m) + " " + to_string(q) + "\n";
    for (auto& [u, v] : ds) s += to_string(u) + " " + to_string(v) + "\n";
    for (int k = 0; k < q; k++) { s += to_string(id[k]); s += k + 1 < q ? ' ' : '\n'; }
    fputs(s.c_str(), stdout);
}
