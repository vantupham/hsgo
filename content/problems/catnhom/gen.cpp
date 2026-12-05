// gen <nhóm 1..2> <seed>.  1: N, Q <= 2000;  2: N, Q <= 2·10^5.  1 <= a_i <= 10^9.
// seed 1: mọi thanh là bội của một số c lớn, câu hỏi dài;  2: dãy chia thành các khối, mỗi khối có ước chung riêng;
// 3: các thanh bằng nhau trừ vài thanh lẻ (thanh ở cuối đoạn hay bị bỏ sót);  4: ngẫu nhiên;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 2000 : 200000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX), q = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 4);
    vector<ll> a(n + 1);
    ll c = rnd(1000, 50000);
    int B = max(1, n / 20);
    for (int i = 1; i <= n; i++) {
        if (t == 1) a[i] = c * rnd(1, 1000000000 / c);
        else if (t == 2) { if ((i - 1) % B == 0) c = rnd(2, 3000) * rnd(1, 30); a[i] = c * rnd(1, 1000000000 / c); }
        else if (t == 3) a[i] = rnd(0, 49) ? 720720 : 720720 / rnd(2, 16) * rnd(1, 3);
        else a[i] = rnd(0, 1) ? rnd(1, 1000000000) : 60 * rnd(1, 1000);
    }
    string s = to_string(n) + " " + to_string(q) + "\n";
    for (int i = 1; i <= n; i++) { s += to_string(a[i]); s += i < n ? ' ' : '\n'; }
    for (int k = 0; k < q; k++) {
        ll l, r;
        if (t == 1 || (t != 4 && rnd(0, 1))) { l = rnd(1, max(1, n / 10)); r = rnd(n - n / 10, n); }
        else { l = rnd(1, n); r = rnd(1, n); if (l > r) swap(l, r); }
        if (t == 3 && rnd(0, 1)) {                     // đặt đầu phải đúng vào một thanh lẻ
            for (int it = 0; it < 30; it++) { ll x = rnd(1, n); if (a[x] != 720720) { r = x; l = rnd(1, r); break; } }
        }
        s += to_string(l) + " " + to_string(r) + "\n";
    }
    fputs(s.c_str(), stdout);
}
