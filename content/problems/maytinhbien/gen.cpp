// gen <nhóm 1..3> <seed>.  1: vế phải một hạng tử;  2: N <= 1000;  3: N <= 1e5, rất nhiều biến.  Tổng số từ <= 1e6
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 4171510507u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int n = g == 2 ? (seed <= 2 ? 1000 : rnd(1, 1000)) : (seed <= 2 ? 100000 : rnd(1, 100000));
    int V = g == 3 && seed % 2 ? n : rnd(1, 30);                    // số tên biến có thể dùng
    auto ten = [&](int i) { string s; do { s += char('a' + i % 26); i /= 26; } while (i > 0); return s; };
    vector<string> da;                                              // các biến đã gán
    printf("%d\n", n);
    for (int k = 0; k < n; k++) {
        if (!da.empty() && rnd(0, 3) == 0) { printf("print %s\n", da[rnd(0, (int)da.size() - 1)].c_str()); continue; }
        string x = g == 3 && seed % 2 && k < V ? ten(k) : ten(rnd(0, V - 1));
        int terms = g == 1 ? 1 : rnd(1, 8);
        string rhs;
        for (int t = 0; t < terms; t++) {
            if (t) rhs += rnd(0, 1) ? " + " : " - ";
            if (!da.empty() && rnd(0, 1)) rhs += da[rnd(0, (int)da.size() - 1)];
            else rhs += to_string(rnd(0, 2) ? rnd(0, 1000000000) : rnd(0, 9));
        }
        printf("%s = %s\n", x.c_str(), rhs.c_str());
        da.push_back(x);
    }
}
