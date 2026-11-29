// gen <nhóm 1..3> <seed>.  1: K = 0, X < 1e9;  2: không có nhớ;  3: tùy ý (nhiều chữ số 9 để có nhớ dài).
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2246822519u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    auto digits = [&](int n, int lo, int hi) { string s; for (int i = 0; i < n; i++) s += char('0' + rnd(lo, hi)); return s; };
    int q = seed <= 3 ? 1000 : rnd(1, 1000);
    int maxLen = 1000;
    printf("%d\n", q);
    for (int t = 0; t < q; t++) {
        string I, F; int k; bool dot;
        int kind = rnd(0, 9);
        if (g == 1) {
            k = 0;
            I = to_string(kind < 3 ? rnd(0, 20) : kind < 5 ? rnd(0, 999999999) : (int)(rng() % 1000000000));
            if (kind == 5) { I = to_string(rnd(0, 99) * 2); F = "5"; dot = true; }                 // x.5 với phần nguyên chẵn
            else if (kind == 6) { I = string(rnd(1, 8), '9'); F = to_string(rnd(5, 9)) + digits(rnd(0, 8), 0, 9); dot = true; }
            else { dot = rnd(0, 4) > 0; F = digits(rnd(1, 9), 0, 9); }
            if (t == 0) { I = "999999999"; F = "5"; dot = true; }
            if (t == 1) { I = "0"; F = "5"; dot = true; }
        } else {
            int len = seed <= 2 ? rnd(maxLen - 20, maxLen - 2) : rnd(1, kind < 5 ? 30 : maxLen - 2);
            int il = rnd(1, max(1, len / 2)); int fl = max(0, len - il - 1);
            I = kind == 0 ? "0" : string(1, char('0' + rnd(1, 9))) + digits(il - 1, 0, 9);
            dot = fl > 0 && rnd(0, 5) > 0;
            F = digits(fl, 0, 9);
            k = rnd(0, 6) == 0 ? rnd(0, 1000) : rnd(0, fl + 2);
            if (kind == 1 && dot && fl > 0) { k = rnd(0, fl - 1); F[k] = '5'; F = F.substr(0, k + 1); }   // kết thúc đúng bằng 5
            if (g == 3 && kind >= 2 && kind <= 5) {                                                  // chuỗi 9 dài trước vị trí làm tròn
                if (!dot) { dot = true; F = digits(rnd(1, 20), 0, 9); }
                k = rnd(0, (int)F.size() - 1);
                int run = rnd(1, 50);
                for (int i = k - 1; i >= 0 && run > 0; i--, run--) F[i] = '9';
                if (run > 0 && kind >= 4) { for (char& c : I) c = '9'; if (kind == 5 && I == "9") I = "99"; }
                F[k] = char('0' + rnd(5, 9));
            }
            if (g == 2) {                                                                            // bỏ trường hợp có nhớ
                string s = I + (dot ? F : "");
                string FF = dot ? F : ""; if ((int)FF.size() < k + 1) FF += string(k + 1 - FF.size(), '0');
                if (FF[k] >= '5') {
                    int pos = (int)I.size() + k - 1;                                                     // chữ số được tăng
                    if (k == 0) { if (I.back() == '9') I.back() = '8'; }
                    else if (F[k - 1] == '9') F[k - 1] = '8';
                    (void)pos; (void)s;
                }
            }
        }
        string x = I + (dot && !F.empty() ? "." + F : "");
        if ((int)x.size() > maxLen) x = x.substr(0, maxLen);
        if (x.back() == '.') x.pop_back();
        printf("%s %d\n", x.c_str(), k);
    }
}
