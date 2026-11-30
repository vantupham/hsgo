// gen <nhóm 1..2> <seed>.  1: chữ cái đôi một khác nhau;  2: có thể lặp.  seed 1: N = 8;  còn lại: N ngẫu nhiên.
// Nhóm 2: seed 2 toàn một chữ; seed 3 hai chữ xen kẽ; còn lại ít loại chữ (nhiều lặp).
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2654435761u + g * 269);
    int n = seed == 1 ? 8 : (int)(rng() % 8) + 1;
    string s;
    if (g == 1) { string all = "abcdefghijklmnopqrstuvwxyz"; for (int i = 25; i > 0; i--) swap(all[i], all[rng() % (i + 1)]); s = all.substr(0, n); }
    else if (seed == 2) s = string(n, 'q');
    else if (seed == 3) { for (int i = 0; i < n; i++) s += i % 2 ? 'b' : 'z'; }
    else { int k = (int)(rng() % 3) + 2; for (int i = 0; i < n; i++) s += char('a' + rng() % k); }
    printf("%s\n", s.c_str());
}
