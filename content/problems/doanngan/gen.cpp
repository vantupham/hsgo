// gen <nhóm 1..2> <seed>.  1: N <= 5000;  2: N <= 10^6.  |a| <= 10^9, 1 <= K <= 10^15.
// seed 1: đa số âm, K lớn — đáp án dài hoặc −1 (thử mọi đầu trái là O(N²));  2: các khối 5S, −10S, 3S, 4S cách nhau
// bởi −V, K = 7S — đoạn tốt (3S, 4S) nằm sau chỗ lõm, hai con trỏ không bao giờ đạt K;
// 3: không có đoạn nào (đáp án −1);  4: mọi số dương (hai con trỏ cũng đúng);  5: số âm nhỏ ở đầu các khúc dương;
// còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 4517);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    const ll V = 1000000000;
    int MX = g == 1 ? 5000 : 1000000;
    int n = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(1, 5);
    vector<ll> a(n); ll K;
    for (int i = 0; i < n; i++) {
        if (t == 1) a[i] = rnd(0, 9) ? rnd(-V, V / 3) : rnd(0, V);
        else if (t == 3) a[i] = rnd(-V, V / 10);
        else if (t == 4) a[i] = rnd(1, V);
        else a[i] = i % 7 == 0 ? -rnd(1, V / 2) : rnd(V / 4, V);
    }
    ll S = rnd(10000000, 100000000);
    if (t == 2) {                                         // khối 5S, −10S, 3S, 4S cách nhau bởi −V: đáp án 2
        int i = 0;
        while (i < n) { ll b[5] = {5 * S, -10 * S, 3 * S, 4 * S, -V}; for (int k = 0; k < 5 && i < n; k++) a[i++] = b[k]; }
    }
    if (t == 1) K = (ll)rnd(50, 500) * V;
    else if (t == 2) K = 7 * S;
    else if (t == 3) K = 1000000000000000LL;
    else if (t == 4) K = rnd(1, (ll)min(n, 1000) * V);
    else K = rnd(V, 10 * V);
    string s = to_string(n) + " " + to_string(K) + "\n";
    for (int i = 0; i < n; i++) s += to_string(a[i]) + (i + 1 == n ? "\n" : " ");
    fputs(s.c_str(), stdout);
}
