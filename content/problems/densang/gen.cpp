// gen <nhóm 1..2> <seed>.  1: N, Q <= 2000;  2: N, Q <= 3·10^5.
// seed 1: đèn và câu hỏi dài, tắt đèn thường xuyên;  2: đèn ngắn dày đặc (nhiều chỗ được chiếu nhiều lần);
// 3: đèn phủ kín cả đường xen kẽ chỗ tối, hỏi đoạn đã sáng hết;  4: N nhỏ;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 2000 : 300000;
    int t = seed <= 4 ? seed : (int)rnd(1, 4);
    int n = t == 4 ? (int)rnd(1, 40) : seed <= 4 ? MX : (int)rnd(1, MX);
    int q = seed <= 4 ? MX : (int)rnd(1, MX);
    vector<pair<int, int>> bat;                         // các đèn đang bật
    string s = to_string(n) + " " + to_string(q) + "\n";
    auto doan = [&](int kieu) -> pair<int, int> {
        int l, r;
        if (kieu == 1) { l = (int)rnd(1, max(1, n / 10)); r = (int)rnd(n - n / 10, n); }
        else if (kieu == 2) { l = (int)rnd(1, n); r = (int)min<ll>(n, l + rnd(0, max(1, n / 200))); }
        else { l = (int)rnd(1, n); r = (int)rnd(1, n); if (l > r) swap(l, r); }
        return {l, r};
    };
    for (int k = 0; k < q; k++) {
        int x = (int)rnd(0, 99);
        if (x < 35 || bat.empty()) {
            auto d = doan(t == 3 ? (rnd(0, 1) ? 1 : 3) : t == 2 ? 2 : t == 1 ? 1 : 3);
            bat.push_back(d); s += "1 " + to_string(d.first) + " " + to_string(d.second) + "\n";
        } else if (x < 60) {
            int i = (int)rnd(0, (ll)bat.size() - 1); auto d = bat[i]; bat[i] = bat.back(); bat.pop_back();
            s += "2 " + to_string(d.first) + " " + to_string(d.second) + "\n";
        } else {
            pair<int, int> d;
            if (t == 3 && rnd(0, 1)) d = bat[rnd(0, (ll)bat.size() - 1)];   // đoạn chắc chắn đang sáng hết
            else d = doan(t == 1 ? 1 : 3);
            s += "3 " + to_string(d.first) + " " + to_string(d.second) + "\n";
        }
    }
    fputs(s.c_str(), stdout);
}
