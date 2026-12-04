// gen <nhóm 1..3> <seed>.  1: N <= 8;  2: N <= 1000;  3: N <= 10^5.  (2N bạn)  1 <= a_i, b_i <= 10^9.
// seed 1: ngẫu nhiên;  2: đa số bạn giỏi đội A hơn (đội A thừa nhiều người), a và b đều lớn;  3: a lớn thì b còn lớn hơn;
// 4: giá trị nhỏ, nhiều bằng nhau;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 8 : g == 2 ? 1000 : 100000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 4);
    const ll A = 1000000000;
    string s = to_string(n) + "\n";
    for (int i = 0; i < 2 * n; i++) {
        ll a, b;
        if (t == 1) { a = rnd(1, A); b = rnd(1, A); }
        else if (t == 2) { if (rnd(1, 5) > 1) { b = rnd(1, A - 1); a = rnd(b, A); } else { a = rnd(1, A - 1); b = rnd(a, A); } }
        else if (t == 3) { a = rnd(1, A / 2); b = min(A, a + rnd(0, a)); if (rnd(0, 2) == 0) swap(a, b); }
        else { a = rnd(1, 10); b = rnd(1, 10); }
        s += to_string(a) + " " + to_string(b) + "\n";
    }
    fputs(s.c_str(), stdout);
}
