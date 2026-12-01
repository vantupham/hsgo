// Đoạn hài hoà — đếm đoạn con có max ≤ 2·min. Kéo dài đoạn chỉ làm max tăng, min giảm, nên với mỗi đầu phải r các đầu trái
// hợp lệ là một khoảng [l, r] và l chỉ tiến khi r tăng: HAI CON TRỎ. Max, min của cửa sổ [l, r] lấy bằng hai deque đơn điệu
// (như bài Biên độ nhiệt theo khung, nhưng cửa sổ co giãn). Mỗi r cộng r − l + 1. O(N); 2·min tới 2·10⁹ nên dùng long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DOANHAIHOA.INP", "r", stdin);
    freopen("DOANHAIHOA.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    deque<int> mx, mn; int l = 0; ll kq = 0;
    for (int r = 0; r < n; r++) {
        while (!mx.empty() && a[mx.back()] <= a[r]) mx.pop_back();
        while (!mn.empty() && a[mn.back()] >= a[r]) mn.pop_back();
        mx.push_back(r); mn.push_back(r);
        while (a[mx.front()] > 2 * a[mn.front()]) {
            l++;
            if (mx.front() < l) mx.pop_front();
            if (mn.front() < l) mn.pop_front();
        }
        kq += r - l + 1;
    }
    printf("%lld\n", kq);
}
