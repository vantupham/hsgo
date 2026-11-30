// gen <nhóm 1..2> <seed>.  1: N <= 5000;  2: N <= 2·10^5.  Một hoán vị của 1..N.
// seed 1: tăng dần (luôn duyệt bên trái là O(N²));  2: giảm dần (luôn duyệt bên phải là O(N²));  3: ngẫu nhiên;
// 4: hình chữ V / núi xen kẽ;  còn lại: các khối tăng dần được xáo.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 4093);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 5000 : 200000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    vector<int> p(n);
    iota(p.begin(), p.end(), 1);
    if (seed == 2) reverse(p.begin(), p.end());
    else if (seed == 3) { for (int i = n - 1; i > 0; i--) swap(p[i], p[rnd(0, i)]); }
    else if (seed == 4) { vector<int> q; for (int i = n; i >= 1; i -= 2) q.push_back(i); for (int i = (n % 2 ? 2 : 1); i <= n; i += 2) q.push_back(i); reverse(q.begin(), q.begin() + q.size() / 2); p = q; }
    else if (seed > 4) { int B = (int)rnd(1, max(1, n / 10)); vector<vector<int>> kh; for (int i = 0; i < n; i += B) kh.push_back(vector<int>(p.begin() + i, p.begin() + min(n, i + B)));
                         for (int i = (int)kh.size() - 1; i > 0; i--) swap(kh[i], kh[rnd(0, i)]); p.clear(); for (auto& k : kh) for (int x : k) p.push_back(x); }
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) s += to_string(p[i]) + (i + 1 == n ? "\n" : " ");
    fputs(s.c_str(), stdout);
}
