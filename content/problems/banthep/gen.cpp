// gen <nhóm 1..2> <seed>.  1: L <= 20;  2: L <= 5000.  1 <= p_k <= 10^9.
// seed 1: giá tăng gần tuyến tính có nhiễu;  2: khúc 3 m có giá mỗi mét cao nhất, khúc 1 m rất rẻ, L chia 3 dư 1 (tham lam sai);  3: giá lõm (cắt nhỏ lợi);
// 4: giá lồi (để nguyên lợi);  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 20 : 5000;
    int L = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5); if (seed == 6 || seed == 8) t = 2;
    const ll A = 1000000000;
    if (t == 2) L -= ((L % 3) + 2) % 3, L = max(L, 4);   // L chia 3 dư 1
    ll u = A / (2 * L) + 1;
    string s = to_string(L) + "\n";
    for (int k = 1; k <= L; k++) {
        ll x;
        if (t == 1) x = u * k + rnd(0, u);
        else if (t == 2) x = k == 1 ? 1 : k == 2 ? 2 * u + 2 : k == 3 ? 3 * u + 4 : u * k;   // tham lam lấy khúc 3 m rồi kẹt khúc 1 m
        else if (t == 3) x = (ll)(u * 3 * sqrt((double)k)) / 1 + rnd(0, 3);
        else if (t == 4) x = min(A, (ll)k * k * max(1LL, u / L) + rnd(0, 5));
        else x = rnd(1, A);
        s += to_string(max(1LL, min(A, x))); s += k < L ? ' ' : '\n';
    }
    fputs(s.c_str(), stdout);
}
