// gen <nhóm 1..2> <seed>.  1: N <= 3000;  2: N <= 5·10^5.  1 <= L <= N, 0 <= c_i <= 10^9.
// seed 1: c tăng dần, L = N/2 (gần như ô nào cũng phải bật thêm — cộng từng ô rất chậm);  2: c ngẫu nhiên, L nhỏ;
// 3: nhu cầu dồn ở cuối hành lang (lần phun phải lùi về N − L + 1);  4: L = 1;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 3000 : 500000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(2, 5);
    const ll A = 1000000000;
    int L;
    vector<ll> c(n);
    if (t == 1) { L = max(1, n / 2); for (int i = 0; i < n; i++) c[i] = min(A, (ll)i * rnd(1, 3) + rnd(0, 2)); }
    else if (t == 2) { L = (int)rnd(1, min(n, 20)); for (auto& x : c) x = rnd(0, A); }
    else if (t == 3) { L = (int)rnd(1, n); for (int i = 0; i < n; i++) c[i] = i >= n - L ? rnd(0, A) : rnd(0, 1000); }
    else if (t == 4) { L = 1; for (auto& x : c) x = rnd(0, A); }
    else { L = (int)rnd(1, n); ll m = rnd(0, A); for (auto& x : c) x = rnd(0, m); }
    string s = to_string(n) + " " + to_string(L) + "\n";
    for (int i = 0; i < n; i++) { s += to_string(c[i]); s += i + 1 < n ? ' ' : '\n'; }
    fputs(s.c_str(), stdout);
}
