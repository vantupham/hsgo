// gen <nhóm 1..2> <seed>.  1: N <= 500;  2: N <= 2·10^4.  K <= 50, thời gian mỗi việc trong [0, 1000].
// seed 1: N lớn nhất, K = 50, ngẫu nhiên;  2: vài việc rất dài xen giữa nhiều việc ngắn (tham lam chia đều sai);
// 3: có nhiều việc thời gian 0;  4: K = 1 hoặc K = N;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 6599);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 500 : 20000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int K = seed == 4 ? (g == 1 ? n : 1) : (int)rnd(1, min(50, n));
    if (seed <= 2) K = min(50, n);
    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        if (seed == 2) a[i] = rnd(0, 30) == 0 ? rnd(800, 1000) : rnd(0, 20);
        else if (seed == 3) a[i] = rnd(0, 2) ? 0 : rnd(0, 1000);
        else a[i] = rnd(0, 1000);
    }
    if (seed == 4 && g == 1) K = min(K, 50);
    string s = to_string(n) + " " + to_string(K) + "\n";
    for (int i = 0; i < n; i++) s += to_string(a[i]) + (i + 1 == n ? "\n" : " ");
    fputs(s.c_str(), stdout);
}
