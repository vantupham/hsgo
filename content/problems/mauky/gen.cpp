// gen <nhóm 1..3> <seed>.  1: mẫu chỉ có chữ cái;  2: có '?';  3: có thêm nhiều nhất một '*'.
// N <= 1e5, tổng độ dài các từ <= 1e6.
#include <bits/stdc++.h>
using namespace std;
mt19937 rng;
int rnd(int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; }
string word(int len, int A) { string s; for (int i = 0; i < len; i++) s += char('a' + rnd(0, A - 1)); return s; }
string fill(const string& pat, int A) { string s = pat; for (auto& c : s) if (c == '?') c = 'a' + rnd(0, A - 1); return s; }
string qmarks(string s, int pct) { for (auto& c : s) if (rnd(0, 99) < pct) c = '?'; return s; }
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    rng.seed(seed * 2246822519u + g);
    int n = seed <= 2 ? 100000 : rnd(1, 100000);
    int A = seed % 2 ? 2 : 3;
    string pre, suf, p; bool star = g == 3 && seed % 5 != 4;
    if (star) {
        // pre = Z + C, suf = C + Z2: từ Z + C + Z2 khớp riêng từng phần nhưng ngắn hơn |pre| + |suf|
        string C = word(rnd(1, 3), A), Z = word(rnd(0, 3), A), Z2 = word(rnd(0, 3), A);
        pre = qmarks(Z + C, 20); suf = qmarks(C + Z2, 20);
        if (seed == 3) suf = "";                                  // '*' ở cuối mẫu
        p = pre + "*" + suf;
    } else { p = word(rnd(1, 8), A); if (g >= 2) p = qmarks(p, 35); }
    printf("%s\n%d\n", p.c_str(), n);
    for (int i = 0; i < n; i++) {
        int r = rnd(0, 9); string w;
        if (!star) {
            if (r < 4) w = fill(p, A);
            else if (r < 7) { w = fill(p, A); w[rnd(0, (int)w.size() - 1)] = 'a' + rnd(0, A - 1); }
            else w = word(max(1, (int)p.size() + rnd(-1, 1)), A);
        } else {
            if (r < 4) w = fill(pre, A) + word(rnd(0, 4), A) + fill(suf, A);
            else if (r < 6 && !suf.empty() && !pre.empty()) {        // chồng lấn: cắt bớt phần chung
                string a = fill(pre, A), b = fill(suf, A); int k = rnd(1, (int)min(a.size(), b.size()));
                w = a + b.substr(k);
                if (w.empty()) w = "a";
            }
            else w = word(rnd(1, (int)p.size() + 3), A);
        }
        if (w.empty()) w = "a";
        printf("%s\n", w.c_str());
    }
}
