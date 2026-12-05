// Bảng vàng thi đua — N đội, điểm ban đầu 0. "1 i v": đội i được cộng v điểm (v có thể âm); "2": in mã đội đứng đầu (điểm cao
// nhất, bằng điểm thì mã nhỏ hơn).
// set<pair<long long, int>> chứa (−điểm, mã): phần tử đầu tiên chính là đội đứng đầu. Cộng điểm = xoá cặp cũ, chèn cặp mới.
// Mỗi thao tác O(log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BANGVANG.INP", "r", stdin);
    freopen("BANGVANG.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<long long> diem(n + 1, 0);
    set<pair<long long, int>> bang;
    for (int i = 1; i <= n; i++) bang.insert({0, i});
    string out;
    while (q--) {
        int k; scanf("%d", &k);
        if (k == 1) {
            int i; long long v; scanf("%d %lld", &i, &v);
            bang.erase({-diem[i], i});
            diem[i] += v;
            bang.insert({-diem[i], i});
        } else { out += to_string(bang.begin()->second); out += '\n'; }
    }
    fputs(out.c_str(), stdout);
}
