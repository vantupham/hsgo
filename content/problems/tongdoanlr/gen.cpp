// gen <nhóm 1..2> <seed>.  1: N <= 5000;  2: N <= 5·10^5.
// seed 1: số âm dương lớn, [L, R] quanh 0;  2: giá trị trong [−3, 3], L, R nhỏ (nhiều đoạn đúng bằng biên);
// 3: mọi số không âm (hai con trỏ cũng đúng ở test này);  4: xen kẽ số dương lớn và số âm lớn;  5: L = R;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 4733);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    const ll V = 1000000000;
    int MX = g == 1 ? 5000 : 500000;
    int n = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(1, 5);
    vector<ll> a(n); ll L, R;
    if (t == 1) { for (auto& x : a) x = rnd(-V, V); L = -rnd(0, 3 * V); R = rnd(0, 3 * V); }
    else if (t == 2) { for (auto& x : a) x = rnd(-3, 3); L = rnd(-3, 1); R = L + rnd(0, 3); }
    else if (t == 3) { for (auto& x : a) x = rnd(0, V); L = rnd(0, 5 * V); R = L + rnd(0, 20 * V); }
    else if (t == 4) { for (int i = 0; i < n; i++) a[i] = (i % 2 ? -1 : 1) * rnd(V - 100, V); L = rnd(-V, 0); R = rnd(0, V); }
    else { for (auto& x : a) x = rnd(-5, 5); L = R = rnd(-4, 4); }
    string s = to_string(n) + " " + to_string(L) + " " + to_string(R) + "\n";
    for (int i = 0; i < n; i++) s += to_string(a[i]) + (i + 1 == n ? "\n" : " ");
    fputs(s.c_str(), stdout);
}
