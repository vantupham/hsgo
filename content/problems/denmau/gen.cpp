// gen <nhóm 1..2> <seed>.  1: N <= 15;  2: N <= 5·10^5.  Màu là chữ cái thường, 1 <= w_i <= 10^9.
// seed 1: các khúc dài, bóng đắt nằm giữa hoặc cuối khúc;  2: chỉ 2 màu, khúc ngắn;  3: một màu duy nhất;
// 4: không có hai bóng kề cùng màu (đáp án 0);  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 15 : 500000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    string s(n, 'a');
    char c = 'a';
    for (int i = 0; i < n; ) {
        int len = t == 1 ? (int)rnd(1, 6) : t == 2 ? (int)rnd(1, 3) : t == 3 ? n : t == 4 ? 1 : (int)rnd(1, 4);
        for (int j = 0; j < len && i < n; j++) s[i++] = c;
        char d; do d = 'a' + rnd(0, t == 2 ? 1 : 25); while (d == c); c = d;
    }
    string out = to_string(n) + "\n" + s + "\n";
    for (int i = 0; i < n; i++) {
        ll w = rnd(1, 1000000000);
        if (t == 1 && i > 0 && s[i] == s[i - 1] && rnd(0, 1)) w = rnd(900000000, 1000000000);   // bóng đắt không ở đầu khúc
        out += to_string(w); out += i + 1 < n ? ' ' : '\n';
    }
    fputs(out.c_str(), stdout);
}
