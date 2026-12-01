// gen <nhóm 1..2> <seed>.  1: N <= 5000;  2: N <= 10^6.  1 <= a <= 10^9.
// seed 1: mọi giá trị trong [V/2, V] (mọi đoạn đều hài hoà — kéo từng đầu trái là O(N²));  2: các giá trị x và 2x xen kẽ
// (nhiều đoạn đúng bằng biên);  3: ngẫu nhiên lớn;  4: lũy thừa của 2 ngẫu nhiên;  5: dãy tăng chậm;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 2459);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    const ll V = 1000000000;
    int MX = g == 1 ? 5000 : 1000000;
    int n = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(1, 5);
    vector<ll> a(n); ll base = rnd(1, V / 4);
    for (int i = 0; i < n; i++) {
        if (t == 1) a[i] = rnd(V / 2, V);
        else if (t == 2) a[i] = rnd(0, 2) ? base : 2 * base;
        else if (t == 3) a[i] = rnd(1, V);
        else if (t == 4) a[i] = 1LL << rnd(0, 29);
        else a[i] = 1000 + i + rnd(0, 50);
    }
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) s += to_string(a[i]) + (i + 1 == n ? "\n" : " ");
    fputs(s.c_str(), stdout);
}
