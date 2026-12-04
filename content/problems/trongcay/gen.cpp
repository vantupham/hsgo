// gen <nhóm 1..3> <seed>.  1: N <= 20;  2: N <= 2000;  3: N <= 2·10^5.  |a_i| <= 10^9, 1 <= K <= (N + 1) / 2.
// seed 1: các bộ 5 6 5 (lấy số lớn nhất là sai), K lớn;  2: có cả số âm, K = (N + 1) / 2 (bắt buộc lấy cả số âm);
// 3: số lớn ở hai đầu dãy;  4: ngẫu nhiên, K vừa;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 20 : g == 2 ? 2000 : 200000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    const ll A = 1000000000;
    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        if (t == 1) { ll b = rnd(A / 4, A / 2); a[i] = i % 3 == 1 ? b + rnd(1, b / 2) : b; }
        else if (t == 2) a[i] = rnd(-A, A);
        else if (t == 3) a[i] = (i < 3 || i >= n - 3) ? rnd(A / 2, A) : rnd(0, A / 2);
        else if (t == 4) a[i] = rnd(0, A);
        else a[i] = rnd(-A / 2, A);
    }
    int kmax = (n + 1) / 2, k;
    if (t == 1) k = max(1, kmax - (int)rnd(0, max(1, kmax / 10)));
    else if (t == 2) k = kmax;
    else k = (int)rnd(1, kmax);
    string s = to_string(n) + " " + to_string(k) + "\n";
    for (int i = 0; i < n; i++) { s += to_string(a[i]); s += i + 1 < n ? ' ' : '\n'; }
    fputs(s.c_str(), stdout);
}
