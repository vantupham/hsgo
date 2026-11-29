// gen <nhóm 1..2> <seed>.  1: |T| <= 1000, N <= 1000;  2: |T| <= 1e5, N <= 1e5.  Tổng độ dài các từ <= 1e6
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 3323198485u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int mx = g == 1 ? 1000 : 100000;
    int m = seed <= 3 ? mx : rnd(1, mx), n = seed <= 3 ? mx : rnd(1, mx);
    int A = seed % 2 ? 3 : 25;                                    // T không chứa chữ z
    string t; for (int i = 0; i < m; i++) t += char('a' + rnd(0, A - 1));
    int maxW = max(1, min(10, 1000000 / n));
    printf("%s\n%d\n", t.c_str(), n);
    for (int k = 0; k < n; k++) {
        int len = rnd(1, maxW); string w;
        int r = rnd(0, 9);
        if (r < 4) {                                              // lấy một dãy con thật của T
            vector<int> pos; for (int i = 0; i < len; i++) pos.push_back(rnd(0, m - 1));
            sort(pos.begin(), pos.end()); for (int p : pos) w += t[p];
        } else if (r < 7) {                                       // đảo thứ tự một dãy con thật: đúng số lần nhưng sai thứ tự
            vector<int> pos; for (int i = 0; i < len; i++) pos.push_back(rnd(0, m - 1));
            sort(pos.begin(), pos.end()); for (int p : pos) w += t[p]; reverse(w.begin(), w.end());
        } else { for (int i = 0; i < len; i++) w += char('a' + rnd(0, A - 1)); }
        if (g == 2 && seed <= 3 && r >= 4) w.back() = 'z';      // T không có z: hai con trỏ phải duyệt hết T
        printf("%s\n", w.c_str());
    }
}
