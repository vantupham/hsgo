// gen <nhóm 1..3> <seed>.  1: N <= 8;  2: N <= 3000;  3: N <= 5·10^5.  1 <= h_i <= 10^9.
// Sinh một hàng thật rồi tính k_i, nên dữ liệu luôn hợp lệ. seed 1: hàng không giảm, từng nhóm ba người cao bằng nhau (xếp từ người cao,
// mỗi người chèn vào đầu vector);  2: nhiều người cùng chiều cao;  3: chiều cao ngẫu nhiên;  4: hàng tăng dần;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n; vector<int> bit;
void add(int i) { for (; i <= n; i += i & -i) bit[i]++; }
int sum(int i) { int s = 0; for (; i > 0; i -= i & -i) s += bit[i]; return s; }
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 8 : g == 2 ? 3000 : 500000;
    n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(2, 5);
    vector<int> h(n);                              // chiều cao theo thứ tự trong hàng
    for (int i = 0; i < n; i++) {
        if (t == 1) h[i] = i / 3 + 1;              // hàng không giảm, từng nhóm ba người cao bằng nhau
        else if (t == 2) h[i] = (int)rnd(1, max(2, n / 50));
        else if (t == 4) h[i] = i + 1;
        else if (t == 3) h[i] = (int)rnd(1, 1000000000);
        else h[i] = (int)rnd(1, rnd(0, 1) ? 5 : 1000000000);
    }
    // k_i = số người đứng trước có chiều cao >= h_i: nén giá trị, Fenwick theo thứ tự giảm.
    vector<int> v = h; sort(v.begin(), v.end()); v.erase(unique(v.begin(), v.end()), v.end());
    int m = v.size(); bit.assign(m + 1, 0); int nn = n; n = m;
    vector<int> k(nn);
    for (int i = 0; i < nn; i++) {
        int r = lower_bound(v.begin(), v.end(), h[i]) - v.begin() + 1;   // hạng 1..m
        k[i] = i - sum(r - 1);                      // số người trước có hạng >= r
        add(r);
    }
    n = nn;
    vector<int> id(n); iota(id.begin(), id.end(), 0);
    for (int i = n - 1; i > 0; i--) swap(id[i], id[rnd(0, i)]);   // xáo thứ tự ghi vào file
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) s += to_string(h[id[i]]) + " " + to_string(k[id[i]]) + "\n";
    fputs(s.c_str(), stdout);
}
