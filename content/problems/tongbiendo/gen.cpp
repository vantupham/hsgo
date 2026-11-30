// gen <nhóm 1..2> <seed>.  1: N <= 5000;  2: N <= 5·10^5.  1 <= a <= 10^6.
// seed 1: ngẫu nhiên;  2: giá trị trong [1, 3] (nhiều phần tử bằng nhau);  3: tăng dần;  4: mọi phần tử bằng nhau (đáp án 0);
// 5: xen kẽ lớn nhỏ;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 1381);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    const ll V = 1000000;
    int MX = g == 1 ? 5000 : 500000;
    int n = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(1, 5);
    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        if (t == 1) a[i] = rnd(1, V);
        else if (t == 2) a[i] = rnd(1, 3);
        else if (t == 3) a[i] = 1 + (ll)i * (V - 1) / max(1, n - 1);
        else if (t == 4) a[i] = 777;
        else a[i] = i % 2 ? rnd(1, 10) : rnd(V - 10, V);
    }
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) s += to_string(a[i]) + (i + 1 == n ? "\n" : " ");
    fputs(s.c_str(), stdout);
}
