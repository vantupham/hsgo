// gen <nhóm 1..2> <seed>.  1: N <= 6;  2: N <= 13.
// T là giá trị của một cách chèn ngẫu nhiên có nhiều phép nối và dấu trừ (bắt lỗi nối số âm); seed 3: không có cách nào;
// seed 4: dãy nhiều chữ số 0 (số bắt đầu bằng 0, nhiều cách); còn lại: N ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 239);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 6 : 13;
    int n = seed <= 4 ? M : (int)rnd(2, M);
    string s(n, '0');
    for (auto& c : s) c = char('0' + (seed == 4 ? (rnd(0, 2) ? 0 : rnd(1, 9)) : rnd(0, 9)));
    ll tong = 0, so = s[0] - '0';
    for (int i = 1; i < n; i++) {
        ll d = s[i] - '0'; int t = (int)rnd(0, 2);
        if (t == 0) so = so >= 0 ? so * 10 + d : so * 10 - d;
        else { tong += so; so = t == 1 ? d : -d; }
    }
    ll T = tong + so;
    if (seed == 3) T = g == 1 ? 10000000 : 10000000000000LL;   // lớn hơn mọi giá trị có thể: không có cách nào
    printf("%s\n%lld\n", s.c_str(), T);
}
