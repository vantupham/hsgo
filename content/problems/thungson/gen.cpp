// gen <nhóm 1..2> <seed>.  1: R, C <= 50;  2: R, C <= 1000.  Màu là chữ số 0..9, Q <= 20 lần đổ.
// seed 1: toàn màu 0, lần đổ đầu đổ màu 0 (trùng màu cũ) rồi các lần khác;  2: màu ngẫu nhiên 0..9;
// 3: hình rắn màu 1 trên nền 2 (vùng rất dài — đệ quy rất sâu);  4: màu ngẫu nhiên 0..1 (vùng lớn ngoằn ngoèo);
// 5: các khối vuông màu xen kẽ, đổ liên tiếp làm các vùng nhập lại;  còn lại: ngẫu nhiên.
// Khoảng 1/4 số lần đổ có màu mới trùng màu cũ.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 4523);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 50 : 1000;
    int R = seed <= 5 ? MX : (int)rnd(1, MX), C = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(6, 7);
    vector<string> a(R, string(C, '0'));
    auto ran = [&](int lo, int hi) { for (auto& s : a) for (auto& ch : s) ch = '0' + rnd(lo, hi); };
    if (t == 1) {}
    else if (t == 2) ran(0, 9);
    else if (t == 3) { for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) a[r][c] = r % 2 == 0 ? '1' : '2'; for (int r = 1; r < R; r += 2) a[r][(r / 2) % 2 ? 0 : C - 1] = '1'; }
    else if (t == 4) ran(0, 1);
    else if (t == 5) { int b = rnd(2, 20); for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) a[r][c] = '0' + ((r / b + c / b) % 3); }
    else if (t == 6) ran(0, rnd(1, 9));
    else ran(0, 2);
    int Q = seed <= 5 ? 20 : (int)rnd(1, 20);
    string s = to_string(R) + " " + to_string(C) + "\n";
    for (auto& x : a) { s += x; s += '\n'; }
    s += to_string(Q) + "\n";
    // mô phỏng màu hiện tại để chọn "trùng màu cũ" (không cần đúng vùng, chỉ cần màu ô đó)
    vector<string> cur = a;
    for (int i = 0; i < Q; i++) {
        int r = rnd(0, R - 1), c = rnd(0, C - 1);
        if (t == 3 && i < 3) { r = 0; c = 0; }
        int k = (i == 0 && t == 1) || rnd(0, 3) == 0 ? cur[r][c] - '0' : (int)rnd(0, 9);
        // tô lại cur bằng BFS để biết màu thật sau mỗi lần đổ
        char cu = cur[r][c], mo = '0' + k;
        if (cu != mo) { vector<int> q{r * C + c}; cur[r][c] = mo; for (size_t h = 0; h < q.size(); h++) { int u = q[h], x = u / C, y = u % C; int dx[4] = {1, -1, 0, 0}, dy[4] = {0, 0, 1, -1}; for (int d = 0; d < 4; d++) { int nx = x + dx[d], ny = y + dy[d]; if (nx >= 0 && nx < R && ny >= 0 && ny < C && cur[nx][ny] == cu) { cur[nx][ny] = mo; q.push_back(nx * C + ny); } } } }
        s += to_string(r + 1) + " " + to_string(c + 1) + " " + to_string(k) + "\n";
    }
    fputs(s.c_str(), stdout);
}
