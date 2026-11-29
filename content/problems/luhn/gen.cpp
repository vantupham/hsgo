// gen <nhóm 1..2> <seed>.  1: không có '?';  2: có thể có một '?'.  N <= 1e5, mỗi mã dài 2..19
#include <bits/stdc++.h>
using namespace std;
int sumL(const string& s) { int sum = 0; for (int i = (int)s.size() - 1, k = 0; i >= 0; i--, k++) { int d = s[i] - '0'; if (k % 2) { d *= 2; if (d > 9) d -= 9; } sum += d; } return sum; }
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2246822519u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int n = seed <= 2 ? 100000 : rnd(1, 100000);
    printf("%d\n", n);
    for (int i = 0; i < n; i++) {
        int len = seed == 3 ? 19 : rnd(2, 19);
        string s; for (int k = 0; k < len; k++) s += char('0' + rnd(0, 9));
        if (rnd(0, 1)) { int r = sumL(s.substr(0, len - 1) + "0") % 10; s.back() = char('0' + (10 - r) % 10); }   // một nửa là mã đúng
        if (g == 2 && rnd(0, 1)) s[rnd(0, len - 1)] = '?';
        printf("%s\n", s.c_str());
    }
}
