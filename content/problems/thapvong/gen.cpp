// gen <nhóm 1..2> <seed>.  1: N <= 5000;  2: N <= 10^6.
// seed 1: mọi tháp cao bằng nhau trừ một tháp (đi vòng gần hết mới gặp — O(N²));  2: giảm dần (tháp cao hơn nằm "phía sau"
// điểm 0);  3: ngẫu nhiên;  4: chiều cao trong [1, 3];  5: tăng dần;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 4129);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    const ll V = 1000000000;
    int MX = g == 1 ? 5000 : 1000000;
    int n = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(1, 5);
    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        if (t == 1) a[i] = 500;
        else if (t == 2) a[i] = V - (ll)i * (V / n);
        else if (t == 3) a[i] = rnd(1, V);
        else if (t == 4) a[i] = rnd(1, 3);
        else a[i] = 1 + (ll)i * (V / n);
    }
    if (t == 1) a[rnd(0, n - 1)] = 1000;
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) s += to_string(a[i]) + (i + 1 == n ? "\n" : " ");
    fputs(s.c_str(), stdout);
}
