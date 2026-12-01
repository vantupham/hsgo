// gen <nhóm 1..2> <seed>.  1: N <= 1000, M <= 2000;  2: N <= 10^5, M <= 2*10^5.
// Đồ thị không chu trình được sinh theo một thứ tự ngẫu nhiên ord: chỉ có cạnh từ môn đứng trước sang môn đứng sau.
// seed 1: một chuỗi qua mọi môn, cạnh liệt kê từ cuối chuỗi về đầu (thư giãn lặp cần N lượt) + các cạnh tắt (BFS sai);
// 2: nhiều lớp, cạnh giữa các lớp kề nhau và cạnh tắt;  3: như 2 + một cạnh ngược tạo chu trình (-1);
// 4: M = 0 (đáp án 1);  5: cạnh ngẫu nhiên thưa + một khuyên a → a (-1);  còn lại: ngẫu nhiên, đôi khi có chu trình.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 9157);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MN = g == 1 ? 1000 : 100000, MM = g == 1 ? 2000 : 200000;
    int n = seed <= 5 ? MN : (int)rnd(1, MN);
    int t = seed <= 5 ? seed : (int)rnd(6, 8);
    vector<int> p(n); iota(p.begin(), p.end(), 1);
    for (int i = n - 1; i > 0; i--) swap(p[i], p[rnd(0, i)]);
    vector<pair<int, int>> e;
    auto tat = [&](int k) { for (int i = 0; i < k && n > 1; i++) { int a = rnd(0, n - 2), b = rnd(a + 1, n - 1); e.push_back({p[a], p[b]}); } };
    bool xao = true;
    // thêm một cạnh ngược chắc chắn tạo chu trình: đi ngẫu nhiên theo các cạnh từ một môn rồi nối điểm cuối về điểm đầu
    auto vong = [&]() {
        vector<vector<int>> ke(n + 1);
        for (auto& [a, b] : e) ke[a].push_back(b);
        vector<int> co; for (int i = 1; i <= n; i++) if (!ke[i].empty()) co.push_back(i);
        if (co.empty()) { int a = rnd(1, n); e.push_back({a, a}); return; }
        int s0 = co[rnd(0, co.size() - 1)], u = s0;
        for (int k = rnd(1, n); k-- && !ke[u].empty();) u = ke[u][rnd(0, ke[u].size() - 1)];
        e.push_back({u, s0});
    };
    if (t == 1) {
        for (int i = n - 2; i >= 0; i--) e.push_back({p[i], p[i + 1]});
        vector<pair<int, int>> s; swap(s, e); tat(MM - (int)s.size());
        for (auto& x : e) s.push_back(x);
        e = s; xao = false;
    } else if (t == 2 || t == 3) {
        int L = rnd(n / 50 + 1, n / 5 + 1);
        vector<int> lop(n); for (int i = 0; i < n; i++) lop[i] = (ll)i * L / n;   // p đã xáo, lớp theo chỉ số
        vector<int> bd(L + 1, n); for (int i = n - 1; i >= 0; i--) bd[lop[i]] = i;
        for (int i = 0; i < n && (int)e.size() < MM * 2 / 3; i++) if (lop[i] + 1 < L) { int j = rnd(bd[lop[i] + 1], bd[lop[i] + 2 <= L ? lop[i] + 2 : L] - 1); e.push_back({p[i], p[j]}); }
        tat(MM / 4);
        if (t == 3) vong();
    } else if (t == 4) {
    } else if (t == 5) {
        tat(n / 2); int a = rnd(1, n); e.push_back({a, a});
    } else if (t == 6) {
        tat(rnd(0, MM));
    } else if (t == 7) {
        for (int i = 0; i + 1 < n; i++) if (rnd(0, 9)) e.push_back({p[i], p[i + 1]});
        tat(rnd(0, MM - n));
        if (rnd(0, 1)) vong();
    } else {
        tat(rnd(0, min(MM, 3 * n)));
        if (rnd(0, 1)) vong();
    }
    while ((int)e.size() > MM) e.pop_back();
    if (xao) for (int i = (int)e.size() - 1; i > 0; i--) swap(e[i], e[rnd(0, i)]);
    string s = to_string(n) + " " + to_string(e.size()) + "\n";
    for (auto& [a, b] : e) { s += to_string(a); s += ' '; s += to_string(b); s += '\n'; }
    fputs(s.c_str(), stdout);
}
