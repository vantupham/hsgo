// gen <nhóm 1..2> <seed>.  1: n <= 6, m <= 1000;  2: n <= 18, m <= 10^5.
// seed 1: ngẫu nhiên lớn;  2: giá trị trong [1, 3] (nhiều cặp bằng nhau);  3: dãy đã sắp tăng;  4: hoán vị của 1..2^n;
// còn lại: n, m ngẫu nhiên. Thao tác q ngẫu nhiên trong [0, n], có cả q = 0 và q = n.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 6007);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MN = g == 1 ? 6 : 18, MM = g == 1 ? 1000 : 100000;
    int n = seed <= 4 ? MN : (int)rnd(0, MN), m = seed <= 4 ? MM : (int)rnd(1, MM);
    int N = 1 << n;
    vector<ll> a(N);
    if (seed == 2) for (auto& x : a) x = rnd(1, 3);
    else if (seed == 3) { for (auto& x : a) x = rnd(1, 1000000000); sort(a.begin(), a.end()); }
    else if (seed == 4) { for (int i = 0; i < N; i++) a[i] = i + 1; for (int i = N - 1; i > 0; i--) swap(a[i], a[rnd(0, i)]); }
    else { ll V = rnd(0, 1) ? rnd(1, 10) : 1000000000; for (auto& x : a) x = rnd(1, V); }
    string s = to_string(n) + " " + to_string(m) + "\n";
    for (int i = 0; i < N; i++) s += to_string(a[i]) + (i + 1 == N ? "\n" : " ");
    for (int i = 0; i < m; i++) { int q = i == 0 ? n : i == 1 ? 0 : (int)rnd(0, n); s += to_string(q) + "\n"; }
    fputs(s.c_str(), stdout);
}
