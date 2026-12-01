// gen <nhóm 1..2> <seed>.  1: N <= 5000;  2: N <= 10^6.  0 <= h <= 10^9.
// seed 1: hai cột rất cao ở hai đầu, giữa thấp (nước lớn, quá int);  2: tăng dần rồi giảm dần;  3: ngẫu nhiên;
// 4: cột cao nhất ở đầu, phía sau giảm dần (không đọng nước);  5: chiều cao nhỏ [0, 3];  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 4651);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    const ll V = 1000000000;
    int MX = g == 1 ? 5000 : 1000000;
    int n = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(1, 5);
    vector<ll> h(n);
    for (int i = 0; i < n; i++) {
        if (t == 1) h[i] = (i == 0 || i == n - 1) ? V : rnd(0, 1000);
        else if (t == 2) h[i] = V - llabs((ll)i - n / 2) * (V / n) - rnd(0, 3);
        else if (t == 3) h[i] = rnd(0, V);
        else if (t == 4) h[i] = V - (ll)i * (V / n);
        else h[i] = rnd(0, 3);
        h[i] = max(0LL, h[i]);
    }
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) s += to_string(h[i]) + (i + 1 == n ? "\n" : " ");
    fputs(s.c_str(), stdout);
}
