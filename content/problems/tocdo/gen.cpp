// gen <nhóm 1..2> <seed>.  1: N <= 5000;  2: N <= 5·10^5.
// seed 1: aᵢ ngẫu nhiên lớn;  2: aᵢ = c · i với c trong vài giá trị (rất nhiều xe cùng tốc độ);  3: aᵢ ≈ i · const + nhiễu nhỏ
// (tốc độ sát nhau);  4: aᵢ giảm dần (hầu như mọi cặp);  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 1597);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    const ll V = 1000000000;
    int MX = g == 1 ? 5000 : 500000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 4);
    string s = to_string(n) + "\n";
    for (ll i = 1; i <= n; i++) {
        ll a;
        if (t == 1) a = rnd(1, V);
        else if (t == 2) a = i * rnd(1, 3) * (V / MX / 3);
        else if (t == 3) a = i * (V / MX) + rnd(-2, 2);
        else a = V - i * (V / MX) + rnd(0, 1);
        a = max(1LL, min(V, a));
        s += to_string(a) + (i == n ? "\n" : " ");
    }
    fputs(s.c_str(), stdout);
}
