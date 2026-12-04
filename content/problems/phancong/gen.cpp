// gen <nhóm 1..2> <seed>.  1: N <= 8;  2: N <= 20.  0 <= c[i][j] <= 10^6.
// seed 1: ngẫu nhiên;  2: mỗi người có một việc rất rẻ nhưng nhiều người tranh cùng một việc;  3: chi phí gần bằng nhau;
// 4: c[i][j] = i·j cộng nhiễu (cấu trúc);  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 8 : 20;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 4);
    const ll A = 1000000;
    string s = to_string(n) + "\n";
    int hot = (int)rnd(0, n - 1);
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) {
        ll x;
        if (t == 1) x = rnd(0, A);
        else if (t == 2) x = j == hot ? rnd(0, A / 100) : (j == (i + 1) % n ? rnd(A / 50, A / 20) : rnd(A / 2, A));
        else if (t == 3) x = rnd(A / 2, A / 2 + 20);
        else x = min(A, (ll)i * j * 1000 + rnd(0, 5000));
        s += to_string(x); s += j + 1 < n ? ' ' : '\n';
    }
    fputs(s.c_str(), stdout);
}
