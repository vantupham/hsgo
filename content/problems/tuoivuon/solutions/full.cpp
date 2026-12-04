// Vòi tưới vườn — chọn ít vòi nhất để các đoạn [a_i, b_i] phủ kín [0, L]; không phủ được thì in -1.
// Tham lam: gọi cur là điểm xa nhất đã được tưới liên tục từ 0. Trong các vòi bắt đầu không muộn hơn cur, chọn vòi có b
// LỚN NHẤT (hoán đổi: vòi tiếp theo của một phương án tối ưu bất kỳ thay được bằng vòi này mà phần sau vẫn phủ kín).
// Sắp xếp theo a rồi dùng một con trỏ đi một chiều: mỗi vòi được xét đúng một lần. O(N log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TUOIVUON.INP", "r", stdin);
    freopen("TUOIVUON.OUT", "w", stdout);
    int n; long long L; scanf("%d %lld", &n, &L);
    vector<pair<long long, long long>> v(n);
    for (auto& x : v) scanf("%lld %lld", &x.first, &x.second);
    sort(v.begin(), v.end());
    long long cur = 0; int i = 0, dem = 0;
    while (cur < L) {
        long long xa = cur;
        while (i < n && v[i].first <= cur) { xa = max(xa, v[i].second); i++; }   // các vòi chạm tới được đoạn đã tưới
        if (xa == cur) { puts("-1"); return 0; }   // khe hở: không vòi nào nối tiếp được
        cur = xa; dem++;
    }
    printf("%d\n", dem);
}
