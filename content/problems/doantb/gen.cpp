// gen <nhóm 1..2> <seed>.  1: N <= 5000;  2: N <= 5·10^5.
// seed 1: N = max, a ngẫu nhiên lớn, K ở giữa;  2: N = max, aᵢ ∈ [K − 2, K + 2] (nhiều đoạn có trung bình đúng bằng K);
// 3: N = max, mọi aᵢ = K = 10⁹ (mọi đoạn đều đạt);  4: N = max, a lớn dao động mạnh quanh K (tiền tố vượt int);
// 5: N = max, a ≥ K trừ vài phần tử rất nhỏ; còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xD1B54A32D192ED03ull + g * 307);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    const ll V = 1000000000;
    int MX = g == 1 ? 5000 : 500000;
    int n = seed <= 5 ? MX : (int)rnd(1, MX);
    ll K; vector<ll> a(n);
    if (seed == 1) { K = rnd(V / 3, 2 * V / 3); for (auto& x : a) x = rnd(0, V); }
    else if (seed == 2) { K = rnd(2, V - 2); for (auto& x : a) x = K + rnd(-2, 2); }
    else if (seed == 3) { K = V; for (auto& x : a) x = V; }
    else if (seed == 4) { K = V / 2; for (int i = 0; i < n; i++) a[i] = (i / 50) % 2 ? rnd(0, 1000) : rnd(V - 1000, V); }
    else if (seed == 5) { K = rnd(1, V); for (auto& x : a) x = rnd(0, 99) < 3 ? rnd(0, K) : rnd(K, V); }
    else { ll W = rnd(0, 1) ? rnd(1, 20) : V; K = rnd(0, W); for (auto& x : a) x = rnd(0, W); }
    string s = to_string(n) + " " + to_string(K) + "\n";
    for (int i = 0; i < n; i++) s += to_string(a[i]) + (i + 1 == n ? "\n" : " ");
    fputs(s.c_str(), stdout);
}
