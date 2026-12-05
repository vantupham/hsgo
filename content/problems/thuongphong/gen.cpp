// gen <nhóm 1..3> <seed>.  1: N, Q <= 2000;  2: N, Q <= 2·10^5, cây cao không quá 100 tầng;  3: N, Q <= 2·10^5.  1 <= x <= 10^9.
// Cây: pᵢ < i. seed 1: chuỗi dài (nhóm 2: các chuỗi dài 100 treo dưới giám đốc), thưởng người ở sâu;
// Câu hỏi: người gần gốc, giám đốc, hoặc chính/cấp trên của người đã được thưởng.
// 2: hình sao (giám đốc quản lý hầu hết mọi người);  3: pᵢ ngẫu nhiên;  4: chuỗi ở đầu rồi ngẫu nhiên;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 2000 : 200000;
    int n = seed <= 4 ? MX : (int)rnd(2, MX), q = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 4);
    int H = g == 2 ? 100 : INT_MAX;
    vector<int> p(n + 1, 0), d(n + 1, 0);
    for (int i = 2; i <= n; i++) {
        int c;
        if (t == 1) c = (g == 2 && (i - 2) % 100 == 0) ? 1 : i - 1;
        else if (t == 2) c = rnd(0, 19) ? 1 : (int)rnd(1, i - 1);
        else if (t == 3) c = (int)rnd(1, i - 1);
        else c = i <= n / 2 ? i - 1 : (int)rnd(1, i - 1);
        for (int it = 0; d[c] + 1 > H && it < 50; it++) c = (int)rnd(1, i - 1);
        if (d[c] + 1 > H) c = 1;
        p[i] = c; d[i] = d[c] + 1;
    }
    string s = to_string(n) + " " + to_string(q) + "\n";
    for (int i = 2; i <= n; i++) { s += to_string(p[i]); s += i < n ? ' ' : '\n'; }
    vector<int> daThuong;
    for (int k = 0; k < q; k++) {
        if (daThuong.empty() || rnd(0, 1)) {
            int u = (t == 1 || t == 4) ? (int)rnd(max(1, n - n / 10), n) : (int)rnd(1, n);   // thưởng ở cuối chuỗi (sâu)
            daThuong.push_back(u);
            s += "1 " + to_string(u) + " " + to_string(rnd(1, 1000000000)) + "\n";
            continue;
        }
        int u, x = (int)rnd(0, 99);
        if (x < 20) u = (int)rnd(1, max(1, n / 10));            // người ở gần gốc (nhánh lớn)
        else if (x < 30) u = 1;
        else {                                                  // một cấp trên (hoặc chính) người đã được thưởng
            u = daThuong[rnd(0, (ll)daThuong.size() - 1)];
            int buoc = x < 45 ? 0 : (int)rnd(1, 200);
            for (int j = 0; j < buoc && u != 1; j++) u = p[u];
        }
        s += "2 " + to_string(u) + "\n";
    }
    fputs(s.c_str(), stdout);
}
