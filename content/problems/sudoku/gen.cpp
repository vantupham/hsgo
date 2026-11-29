// gen <nhóm 1..3> <seed>.  1: bảng sai luôn sai ở một hàng;  2: sai ở hàng hoặc cột;  3: tùy ý (có cả bảng chỉ sai ở khối).
#include <bits/stdc++.h>
using namespace std;
mt19937 rng;
int rnd(int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; }
typedef array<array<int, 9>, 9> G;
G relabel(G g) {                                     // đổi tên chữ số + xáo hàng/cột giữ đúng cấu trúc Sudoku
    array<int, 10> p; iota(p.begin(), p.end(), 0); shuffle(p.begin() + 1, p.end(), rng);
    for (auto& r : g) for (auto& x : r) x = p[x];
    array<int, 9> rows, cols; vector<int> bands = {0, 1, 2}, stacks = {0, 1, 2};
    shuffle(bands.begin(), bands.end(), rng); shuffle(stacks.begin(), stacks.end(), rng);
    for (int b = 0; b < 3; b++) { vector<int> in = {0, 1, 2}; shuffle(in.begin(), in.end(), rng); for (int k = 0; k < 3; k++) rows[b * 3 + k] = bands[b] * 3 + in[k]; }
    for (int b = 0; b < 3; b++) { vector<int> in = {0, 1, 2}; shuffle(in.begin(), in.end(), rng); for (int k = 0; k < 3; k++) cols[b * 3 + k] = stacks[b] * 3 + in[k]; }
    G h; for (int r = 0; r < 9; r++) for (int c = 0; c < 9; c++) h[r][c] = g[rows[r]][cols[c]]; return h;
}
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    rng.seed(seed * 1597334677u + g);
    int t = seed <= 2 ? 10000 : rnd(1, 10000);
    printf("%d\n", t);
    for (int i = 0; i < t; i++) {
        G b; for (int r = 0; r < 9; r++) for (int c = 0; c < 9; c++) b[r][c] = (r * 3 + r / 3 + c) % 9 + 1;
        b = relabel(b);
        int kind = rnd(0, g + 1);                                     // 0, 1: đúng;  2: sai một ô;  3: đổi chỗ trong hàng;  4: hình vuông Latin
        if (kind == 2) { int r = rnd(0, 8), c = rnd(0, 8); b[r][c] = b[r][c] % 9 + 1; }
        else if (kind == 3) { int r = rnd(0, 8), c1 = rnd(0, 2), c2 = rnd(3, 8); swap(b[r][c1], b[r][c2]); }
        else if (kind == 4) {                                         // hàng, cột đúng nhưng khối sai
            vector<int> pr(9), pc(9); iota(pr.begin(), pr.end(), 0); iota(pc.begin(), pc.end(), 0); shuffle(pr.begin(), pr.end(), rng); shuffle(pc.begin(), pc.end(), rng);
            for (int r = 0; r < 9; r++) for (int c = 0; c < 9; c++) b[r][c] = (pr[r] + pc[c]) % 9 + 1;
        }
        for (int r = 0; r < 9; r++) { for (int c = 0; c < 9; c++) putchar('0' + b[r][c]); putchar('\n'); }
    }
}
