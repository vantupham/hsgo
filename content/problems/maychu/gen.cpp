// gen <nhóm 1..2> <seed>.  1: N <= 5000;  2: N <= 10^6.  Thời điểm đến không giảm, t <= 10^12, 1 <= d <= 10^6.
// seed 1: B lớn, yêu cầu đến dồn dập (máy luôn đầy nhiều yêu cầu — đếm lại là O(N²));  2: d nhỏ, thời điểm đến trùng đúng
// lúc yêu cầu trước xong;  3: B = 1;  4: ngẫu nhiên;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 6203);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 5000 : 1000000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int B = seed == 1 ? n : seed == 3 ? 1 : (int)rnd(1, seed == 2 ? 5 : 100);
    string out = to_string(n) + " " + to_string(B) + "\n"; ll t = 0;
    for (int i = 0; i < n; i++) {
        ll d;
        if (seed == 1) { t += rnd(0, 1); d = rnd(1, 3); }
        else if (seed == 2) { d = rnd(1, 3); t += rnd(0, 3); }
        else { d = rnd(1, 1000000); t += rnd(0, 1500000); }
        out += to_string(t) + " " + to_string(d) + "\n";
    }
    fputs(out.c_str(), stdout);
}
