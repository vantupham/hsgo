// LỜI GIẢI SAI: chỉ tìm lúc quay về đúng trạng thái BAN ĐẦU rồi lấy K mod chu kỳ. Nhưng trạng thái ban đầu có thể
// không bao giờ xuất hiện lại (chu kỳ bắt đầu muộn hơn), ví dụ N = 3: 111 → 101 → 000 → 000 → …
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n;
int buoc(int x) { return ((x << 1) ^ (x >> 1)) & ((1 << n) - 1); }
int main() {
    freopen("DENNHAY.INP", "r", stdin);
    freopen("DENNHAY.OUT", "w", stdout);
    ll k; char s[32]; scanf("%d %lld %s", &n, &k, s);
    int x0 = 0;
    for (int i = 0; i < n; i++) if (s[i] == '1') x0 |= 1 << i;
    vector<int> ls = {x0};
    int x = buoc(x0);
    while (x != x0 && (int)ls.size() < (1 << n)) { ls.push_back(x); x = buoc(x); }
    int kq = ls[k % ls.size()];
    for (int i = 0; i < n; i++) putchar(kq >> i & 1 ? '1' : '0');
    putchar('\n');
}
