// gen <nhóm 1..2> <seed>.  1: N <= 1000, M <= 2000;  2: N <= 10^5, M <= 2*10^5.  Có thể có khuyên và cửa lặp.
// seed 1: chuỗi dài qua gần hết các phòng dẫn tới một phòng cụt (lặp từng lượt cần N lượt) + vài chu trình nhỏ;
// 2: DAG ngẫu nhiên + vài chu trình;  3: chuỗi dài đổ VÀO một chu trình, chu trình lại có lối ra một chuỗi dài khác
//    (Kahn bậc vào đếm nhầm phía sau);  4: DAG thuần (đáp án 0);  5: khuyên rải rác + DAG;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7349);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MN = g == 1 ? 1000 : 100000, MM = g == 1 ? 2000 : 200000;
    int n = seed <= 5 ? MN : (int)rnd(1, MN);
    int t = seed <= 5 ? seed : (int)rnd(6, 7);
    vector<int> p(n); iota(p.begin(), p.end(), 1);
    for (int i = n - 1; i > 0; i--) swap(p[i], p[rnd(0, i)]);
    vector<pair<int, int>> e;
    auto add = [&](int a, int b) { if ((int)e.size() < MM) e.push_back({p[a], p[b]}); };
    auto dag = [&](int lo, int hi, int k) { for (int i = 0; i < k && hi - lo > 1; i++) { int a = rnd(lo, hi - 2), b = rnd(a + 1, hi - 1); add(a, b); } };
    auto vong = [&](int lo, int hi) { for (int i = lo; i + 1 < hi; i++) add(i, i + 1); if (hi > lo) add(hi - 1, lo); };
    if (t == 1) {
        int L = n - n / 10;
        for (int i = L - 1; i > 0; i--) add(i - 1, i);          // 0 → 1 → … → L-1 (cụt), liệt kê từ cuối
        for (int s = L; s < n; s += 7) vong(s, min(n, s + 7));
        for (int k = 0; k < n / 20; k++) add(rnd(L, n - 1), rnd(0, L - 1));
    } else if (t == 2) { dag(0, n, n); for (int k = 0; k < 5; k++) { int a = rnd(0, n - 1), b = rnd(0, n - 1); add(max(a, b), min(a, b)); } }
    else if (t == 3) {
        int A = n / 3, B = 2 * n / 3;                              // 0..A-1 chuỗi vào, A..B-1 vòng, B..n-1 chuỗi ra
        for (int i = 0; i + 1 < A; i++) add(i, i + 1); if (A > 0 && A < n) add(A - 1, A);
        vong(A, B);
        if (B < n) add(B - 1, B); for (int i = B; i + 1 < n; i++) add(i, i + 1);
        dag(0, A, n / 10); dag(B, n, n / 10);
    } else if (t == 4) dag(0, n, 2 * n);
    else if (t == 5) { dag(0, n, n); for (int k = 0; k < n / 100 + 1; k++) { int a = rnd(0, n - 1); add(a, a); } }
    else if (t == 6) { int m = rnd(0, MM); for (int k = 0; k < m; k++) add(rnd(0, n - 1), rnd(0, n - 1)); }
    else { dag(0, n, rnd(n / 2, 2 * n)); int k = rnd(0, 6); while (k--) { int a = rnd(0, n - 1), len = rnd(1, 30); vong(a, min(n, a + len)); } }
    for (int i = (t == 1 ? 0 : (int)e.size() - 1); i > 0; i--) swap(e[i], e[rnd(0, i)]);
    string s = to_string(n) + " " + to_string(e.size()) + "\n";
    for (auto& [a, b] : e) { s += to_string(a); s += ' '; s += to_string(b); s += '\n'; }
    fputs(s.c_str(), stdout);
}
