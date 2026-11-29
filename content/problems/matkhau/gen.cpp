// gen <nhóm 1..3> <seed>.  1: không dấu cách, Q<=100, dài<=100;  2: có dấu cách, Q<=1000, dài<=1000;  3: Q<=1e5, tổng<=2e6
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2246822519u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    string special;
    for (int c = 33; c <= 126; c++) if (!isalnum(c)) special += (char)c;
    const string lower = "abcdefghijklmnopqrstuvwxyz", upper = "ABCDEFGHIJKLMNOPQRSTUVWXYZ", digit = "0123456789";
    int q = g == 1 ? 100 : g == 2 ? 1000 : (seed == 1 ? 100000 : rnd(1000, 100000));
    int maxLen = g == 1 ? 100 : g == 2 ? 1000 : 2000000 / q;
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        int len = rnd(1, min(maxLen, i % 3 == 0 ? 12 : maxLen));     // nhiều mật khẩu ngắn quanh mốc 8
        if (i % 7 == 0) len = rnd(7, 8);
        int mask = rnd(0, 15);                                       // loại ký tự được phép dùng
        if (mask == 0) mask = 1;
        string pool;
        if (mask & 1) pool += lower; if (mask & 2) pool += upper; if (mask & 4) pool += digit; if (mask & 8) pool += special;
        string s;
        for (int k = 0; k < len; k++) s += pool[rnd(0, (int)pool.size() - 1)];
        if (g >= 2 && len >= 3) {                                    // chèn dấu cách ở giữa (không ở đầu/cuối)
            int sp = rnd(1, max(1, len / 4));
            for (int k = 0; k < sp; k++) s[rnd(1, len - 2)] = ' ';
            if (i % 5 == 0) for (int k = 1; k + 1 < len; k++) if (!isalnum((unsigned char)s[k])) s[k] = ' ';   // chỉ có dấu cách, không có ký tự đặc biệt
        }
        puts(s.c_str());
    }
}
