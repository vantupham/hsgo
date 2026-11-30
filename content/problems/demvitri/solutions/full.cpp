// Đếm lần xuất hiện trong đoạn — sắp xếp các cặp (giá trị, vị trí). Các cặp có giá trị x đứng liền nhau và vị trí của
// chúng tăng dần. Số cặp (x, i) với l <= i <= r là
//   lower_bound((x, r + 1)) − lower_bound((x, l))
// (cặp (x, l) là cặp nhỏ nhất có thể ở trong khoảng, (x, r + 1) là cặp nhỏ nhất đã vượt khỏi khoảng).
// So sánh pair: theo giá trị trước, cùng giá trị thì theo vị trí. O((N + Q) log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DEMVITRI.INP", "r", stdin);
    freopen("DEMVITRI.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<pair<int, int>> v(n);
    for (int i = 0; i < n; i++) { scanf("%d", &v[i].first); v[i].second = i + 1; }
    sort(v.begin(), v.end());
    while (q--) {
        int l, r, x; scanf("%d %d %d", &l, &r, &x);
        printf("%d\n", (int)(lower_bound(v.begin(), v.end(), make_pair(x, r + 1)) - lower_bound(v.begin(), v.end(), make_pair(x, l))));
    }
}
