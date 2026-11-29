// gen <nhóm 1..3> <seed>.  1: K = 1;  2: K <= 1e4, mọi chữ số đúng;  3: có chữ số hỏng (một ô bị đảo).
#include <bits/stdc++.h>
using namespace std;
const string MAU[10] = {"####.##.##.####", "..#..#..#..#..#", "###..#####..###", "###..####..####", "#.##.####..#..#",
                        "####..###..####", "####..####.####", "###..#..#..#..#", "####.#####.####", "####.####..####"};
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 4171510507u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int k = g == 1 ? 1 : (seed <= 2 ? 10000 : rnd(1, 10000));
    vector<string> d(5);
    for (int i = 0; i < k; i++) {
        string m = MAU[g == 1 ? (seed + 1) % 10 : rnd(0, 9)];
        if (g == 3 && rnd(0, 3) == 0) {                         // đảo một ô; nếu vô tình thành chữ số khác thì đảo thêm ô khác
            int p = rnd(0, 14); m[p] = m[p] == '#' ? '.' : '#';
            bool same = false; for (auto& x : MAU) if (x == m) same = true;
            if (same) { int p2 = (p + 7) % 15; m[p2] = m[p2] == '#' ? '.' : '#'; }
        }
        for (int r = 0; r < 5; r++) { if (i) d[r] += '.'; d[r] += m.substr(3 * r, 3); }
    }
    printf("%d\n", k);
    for (auto& s : d) printf("%s\n", s.c_str());
}
