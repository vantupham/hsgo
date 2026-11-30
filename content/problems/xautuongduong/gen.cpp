// gen <nhóm 1..2> <seed>.  1: N <= 100, N·L <= 2000;  2: N·L <= 4·10^5.
// L = m · 2^k với m ∈ {1, 3, 5} (khối lẻ ở đáy không được chia). Sinh vài "gốc", mỗi mật thư = một gốc bị đổi chỗ hai nửa
// ngẫu nhiên ở mọi tầng (cùng nhóm), đôi khi bị "phá" thêm: đổi hai chữ trong một khối lẻ, hoặc đổi chỗ hai khối cháu
// (cùng số lượng chữ cái nhưng thường khác nhóm). Thứ tự mật thư được xáo.
// seed 1: L = 4, chữ tùy ý, N lớn nhất (gần như mỗi mật thư một nhóm: so từng cặp là O(N²));  2: L = 8, chữ 'a'–'c';
// 3: L lớn (m = 1), chữ 'a', 'b';  4: L = 3·2^k, chữ 'a', 'b';  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
mt19937_64 rng;
ll rnd(ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; }
void tron(string& s, int l, int len) {
    if (len % 2) return;
    int h = len / 2;
    tron(s, l, h); tron(s, l + h, h);
    if (rnd(0, 1)) swap_ranges(s.begin() + l, s.begin() + l + h, s.begin() + l + h);
}
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    rng.seed(seed * 0x9E3779B97F4A7C15ull + g * 8761);
    int TOT = g == 1 ? 2000 : 400000, MAXN = g == 1 ? 100 : 400000;
    int m, k, sigma;
    if (seed == 1) { m = 1; k = 2; sigma = 26; }
    else if (seed == 2) { m = 1; k = 3; sigma = 3; }
    else if (seed == 3) { m = 1; k = g == 1 ? 7 : 12; sigma = 2; }
    else if (seed == 4) { m = 3; k = g == 1 ? 4 : 8; sigma = 2; }
    else { m = (int)rnd(0, 2) * 2 + 1; k = (int)rnd(0, g == 1 ? 5 : 10); sigma = (int)rnd(2, 26); }
    int L = m << k;
    int n = min(MAXN, TOT / L);
    if (seed > 4) n = (int)rnd(1, n);
    int goc = seed == 1 ? n : max(1, (int)rnd(1, max(1, n / 3)));
    vector<string> G(goc);
    for (auto& s : G) { s.assign(L, 'a'); for (auto& c : s) c = char('a' + rnd(0, sigma - 1)); }
    printf("%d %d\n", n, L);
    string out;
    for (int i = 0; i < n; i++) {
        string b = G[i < goc ? i : rnd(0, goc - 1)];
        tron(b, 0, L);
        int pha = (int)rnd(0, 3);
        if (pha == 2 && m > 1) { int blk = (int)rnd(0, L / m - 1) * m; swap(b[blk + rnd(0, m - 1)], b[blk + rnd(0, m - 1)]); }
        else if (pha >= 2 && k >= 2) { int q = L / 4; swap_ranges(b.begin() + q, b.begin() + 2 * q, b.begin() + 2 * q); tron(b, 0, L); }
        out += b; out += '\n';
    }
    // xáo thứ tự các dòng
    vector<string> lines; size_t st = 0;
    for (size_t i = 0; i < out.size(); i++) if (out[i] == '\n') { lines.push_back(out.substr(st, i - st)); st = i + 1; }
    for (int i = (int)lines.size() - 1; i > 0; i--) swap(lines[i], lines[rnd(0, i)]);
    string s; for (auto& x : lines) { s += x; s += '\n'; }
    fputs(s.c_str(), stdout);
}
