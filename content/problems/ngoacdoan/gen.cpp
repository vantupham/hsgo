// gen <nhóm 1..2> <seed>.  1: N, Q <= 2000;  2: N, Q <= 2·10^5.
// Xâu ban đầu là nối nhiều khối ngoặc đúng ngẫu nhiên. Câu hỏi: (a) từ đầu một khối tới cuối một khối khác (thường là ngoặc đúng,
// đoạn dài); (b) từ cuối một khối tới đầu một khối khác (số '(' bằng số ')' nhưng sai); (c) ngẫu nhiên. Vị trí các khối được tính
// lại sau mỗi 1000 thao tác.
// Phần lớn thao tác đổi ngoặc đi theo cặp ')' … '(' trong cùng một khối (đổi xong khối vẫn là ngoặc đúng), số còn lại đổi ngẫu nhiên.
// seed 1: không đổi ngẫu nhiên, câu hỏi dài loại (a);  2: nhiều đổi ngoặc;  3: nhiều câu hỏi loại (b);  4: khối nhỏ, ngẫu nhiên;  còn lại: trộn.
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
    if (n == 1) n = 2;
    int blk = t == 4 ? 6 : max(2, n / 50);
    string s;                                          // nối các khối ngoặc đúng
    while ((int)s.size() + 2 <= n) {
        int len = 2 * (int)rnd(1, max(1, min(blk, n - (int)s.size()) / 2));
        int cb = 0, con = len;
        for (int i = 0; i < len; i++, con--) {
            bool mo = cb == 0 ? true : cb == con ? false : rnd(0, 1);
            s += mo ? '(' : ')'; cb += mo ? 1 : -1;
        }
    }
    while ((int)s.size() < n) s += rnd(0, 1) ? '(' : ')';
    vector<int> dau, cuoi;                             // vị trí đầu và cuối các khối ở mức ngoài cùng (1-based)
    auto tinhLai = [&]() {
        dau.clear(); cuoi.clear(); int cb = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == '(') { if (cb == 0) dau.push_back(i + 1); cb++; }
            else if (cb > 0) { cb--; if (cb == 0) cuoi.push_back(i + 1); }
        }
        while (dau.size() > cuoi.size()) dau.pop_back();
    };
    tinhLai();
    int pDoi = t == 1 ? 10 : t == 2 ? 40 : 20, pHong = t == 1 ? 0 : t == 2 ? 3 : 30;
    string out = to_string(n) + " " + to_string(q) + "\n" + s + "\n";
    auto doi = [&](int i) { s[i - 1] = s[i - 1] == '(' ? ')' : '('; out += "1 " + to_string(i) + "\n"; };
    for (int k = 0; k < q; k++) {
        if (k % 1000 == 999) tinhLai();
        if (rnd(0, 99) < pDoi) {
            int m = (int)dau.size();
            // đổi một cặp ')' ở i và '(' ở j > i trong cùng một khối: khối vẫn là ngoặc đúng
            if (rnd(0, 99) < pHong) { doi((int)rnd(1, n)); continue; }
            if (k + 1 < q && m >= 1) {
                int b = (int)rnd(0, m - 1), i = -1, j = -1;
                for (int it = 0; it < 20 && i < 0; it++) { int x = (int)rnd(dau[b], cuoi[b]); if (s[x - 1] == ')') i = x; }
                if (i > 0) for (int it = 0; it < 20 && j < 0; it++) { int x = (int)rnd(i, cuoi[b]); if (s[x - 1] == '(') j = x; }
                if (i > 0 && j > 0) { doi(i); doi(j); k++; continue; }
            }
        }
        int m = (int)dau.size(), kieu = (int)rnd(0, 99);
        ll l, r;
        int pa = t == 3 ? 30 : 65, pb = t == 3 ? 85 : 85;
        if (m >= 1 && kieu < pa) {
            int a = (int)rnd(0, max(0, m / 10)), b = (int)rnd(m - 1 - m / 10, m - 1);
            if (t == 4 || g == 1) { a = (int)rnd(0, m - 1); b = (int)rnd(0, m - 1); }
            if (a > b) swap(a, b);
            l = dau[a]; r = cuoi[b];
        } else if (m >= 2 && kieu < pb) {
            int a = (int)rnd(0, m - 2), b = (int)rnd(a + 1, m - 1);
            l = cuoi[a]; r = dau[b];
        } else { l = rnd(1, n); r = rnd(1, n); if (l > r) swap(l, r); }
        if (l > r) swap(l, r);
        out += "2 " + to_string(l) + " " + to_string(r) + "\n";
    }
    fputs(out.c_str(), stdout);
}
