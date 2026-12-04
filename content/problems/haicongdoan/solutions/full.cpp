// Xưởng hai công đoạn — mỗi sản phẩm qua máy cắt (a_i phút) rồi mới tới máy may (b_i phút); mỗi máy làm một sản phẩm một lúc.
// Tìm thứ tự để sản phẩm cuối cùng xong sớm nhất.
// Quy tắc Johnson: chia hai nhóm. Nhóm 1 (a_i <= b_i): làm TRƯỚC, theo a tăng dần — cắt nhanh để máy may sớm có việc. Nhóm 2
// (a_i > b_i): làm SAU, theo b giảm dần — may nhanh để kết thúc sớm. Tương đương: i đứng trước j khi min(a_i, b_j) <= min(a_j, b_i)
// (lập luận hoán đổi hai sản phẩm kề nhau). Mô phỏng: hết cắt ở ca += a; may xong ở cm = max(cm, ca) + b. O(N log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HAICONGDOAN.INP", "r", stdin);
    freopen("HAICONGDOAN.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<long long, long long>> n1, n2;
    for (int i = 0; i < n; i++) {
        long long a, b; scanf("%lld %lld", &a, &b);
        if (a <= b) n1.push_back({a, b}); else n2.push_back({a, b});
    }
    sort(n1.begin(), n1.end(), [](auto& x, auto& y) { return x.first < y.first; });     // a tăng dần
    sort(n2.begin(), n2.end(), [](auto& x, auto& y) { return x.second > y.second; });   // b giảm dần
    long long ca = 0, cm = 0;
    for (auto* v : {&n1, &n2})
        for (auto& x : *v) { ca += x.first; cm = max(cm, ca) + x.second; }
    printf("%lld\n", cm);
}
