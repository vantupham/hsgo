// gen <nhóm 1..2> <seed>.  1: N <= 1000, M <= 2000;  2: N <= 10^5, M <= 2*10^5.
// seed 1: một đường thẳng qua mọi làng, cạnh liệt kê ngược chiều lan nhãn — nhãn lan rất chậm;
// 2: vài đường dài + nhiều làng lẻ không có đường;  3: M = 0;  4: đồ thị ngẫu nhiên thưa (nhiều vùng, có làng lẻ);
// 5: vài chục vùng dày đặc + khuyên + cạnh lặp;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 3301);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MN = g == 1 ? 1000 : 100000, MM = g == 1 ? 2000 : 200000;
    int n = seed <= 5 ? MN : (int)rnd(1, MN);
    int t = seed <= 5 ? seed : (int)rnd(4, 6);
    vector<int> p(n); iota(p.begin(), p.end(), 1);
    for (int i = n - 1; i > 0; i--) swap(p[i], p[rnd(0, i)]);
    vector<pair<int, int>> e;
    if (t == 1) {
        // làng 1 ở đầu đường; cạnh liệt kê từ cuối đường về đầu: mỗi lượt quét nhãn 1 chỉ lan thêm một làng
        for (int i = 0; i < n; i++) if (p[i] == 1) swap(p[i], p[0]);
        for (int i = n - 2; i >= 0; i--) e.push_back(rnd(0, 1) ? make_pair(p[i], p[i + 1]) : make_pair(p[i + 1], p[i]));
    } else if (t == 2) {
        int used = n - n / 10;                  // 10% làng lẻ
        int k = rnd(2, 5), i = 0;
        for (int c = 0; c < k; c++) { int end = c == k - 1 ? used : i + used / k; for (int j = i; j + 1 < end; j++) e.push_back({p[j], p[j + 1]}); i = end; }
    } else if (t == 3) {
    } else if (t == 4) {
        int m = rnd(n / 3, (int)min<ll>(MM, n * 2 / 3 + 1));
        for (int i = 0; i < m; i++) e.push_back({(int)rnd(1, n), (int)rnd(1, n)});
    } else if (t == 5) {
        int k = rnd(20, 60);
        for (int i = 0; i < MM; i++) { int c = rnd(0, k - 1); int a = rnd(0, n / k - 1), b = rnd(0, n / k - 1); e.push_back({p[c * (n / k) + a], p[c * (n / k) + b]}); }
    } else {
        int m = rnd(0, (int)min<ll>(MM, 2LL * n));
        for (int i = 0; i < m; i++) e.push_back({(int)rnd(1, n), (int)rnd(1, n)});
    }
    if (t != 1) for (int i = (int)e.size() - 1; i > 0; i--) swap(e[i], e[rnd(0, i)]);
    string s = to_string(n) + " " + to_string(e.size()) + "\n";
    for (auto& [u, v] : e) { s += to_string(u); s += ' '; s += to_string(v); s += '\n'; }
    fputs(s.c_str(), stdout);
}
