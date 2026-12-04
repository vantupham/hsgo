// gen <nhóm 1..3> <seed>.  1: N <= 15;  2: N <= 3000;  3: N <= 5·10^5.  Chữ cái in hoa.
// seed 1: toàn chữ A (so sánh từng ký tự đi rất sâu);  2: chỉ hai chữ A, B ngẫu nhiên;  3: xâu gần đối xứng (một nửa và
// nửa đảo ngược, sửa vài chỗ);  4: A…A rồi một chữ B ở giữa lệch;  còn lại: bảng chữ cái nhỏ ngẫu nhiên
// (nhóm 1, seed >= 5: chọn xâu mà cả hai cách xử lý hoà sai đều ra kết quả khác đáp án).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 15 : g == 2 ? 3000 : 500000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(5, 7);
    string s(n, 'A');
    if (t == 1) {}
    else if (t == 2) for (auto& c : s) c = 'A' + rnd(0, 1);
    else if (t == 3) {
        int k = (int)rnd(0, 2);
        for (int i = 0; i < (n + 1) / 2; i++) s[i] = s[n - 1 - i] = 'A' + rnd(0, k);
        int m = (int)rnd(1, 3);
        for (int j = 0; j < m; j++) s[rnd(0, n - 1)] = 'A' + rnd(0, k + 1);
    } else if (t == 4) { if (n > 1) s[rnd(0, n - 1)] = 'B'; if (n > 3) s[rnd(0, n - 1)] = 'B'; }
    else if (t == 5) for (auto& c : s) c = 'A' + rnd(0, 2);
    else if (t == 6) { int k = (int)rnd(1, 25); for (auto& c : s) c = 'A' + rnd(0, k); }
    else { int blk = (int)rnd(1, 6); for (int i = 0; i < n; i++) s[i] = 'A' + (i / blk) % 2 + (rnd(1, 50) == 1); }
    if (g == 1 && seed >= 5) {                  // N nhỏ: thử tới khi gặp xâu mà cả hai cách xử lý hoà sai đều cho kết quả khác
        auto giai = [&](const string& x, int kieu) {   // 0: đúng (so sâu), 1: hoà thì lấy đầu, 2: chỉ nhìn thêm một cặp
            string r; int l = 0, h = (int)x.size() - 1;
            while (l <= h) {
                bool dau;
                if (x[l] != x[h] || kieu == 1) dau = x[l] <= x[h];
                else if (kieu == 2) dau = l + 1 > h - 1 || x[l + 1] <= x[h - 1];
                else { int k = 0; while (l + k < h - k && x[l + k] == x[h - k]) k++; dau = x[l + k] <= x[h - k]; }
                r += dau ? x[l++] : x[h--];
            }
            return r;
        };
        for (int lan = 0; lan < 100000; lan++) {
            int k = (int)rnd(1, 2);
            for (auto& c : s) c = 'A' + rnd(0, k);
            string d = giai(s, 0);
            if (d != giai(s, 1) && d != giai(s, 2)) break;
        }
    }
    fputs((to_string(n) + "\n" + s + "\n").c_str(), stdout);
}
