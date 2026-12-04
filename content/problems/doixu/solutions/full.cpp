// Đổi xu ít nhất — N loại xu mệnh giá c_i, mỗi loại có bao nhiêu cũng được; trả đúng S đồng bằng ít xu nhất, hoặc −1.
// QHĐ: f[s] = số xu ít nhất để trả đúng s đồng = 1 + min f[s − c_i] (s >= c_i). f[0] = 0; số tiền không trả được mang giá trị
// "vô cực" (không phải 0). Tham lam "đồng lớn nhất trước" sai với bộ mệnh giá như 1, 3, 4 (trả 6: 4 + 1 + 1 thay vì 3 + 3).
// O(N · S).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOIXU.INP", "r", stdin);
    freopen("DOIXU.OUT", "w", stdout);
    int n, S; scanf("%d %d", &n, &S);
    vector<int> c(n);
    for (auto& x : c) scanf("%d", &x);
    const int VC = INT_MAX / 2;
    vector<int> f(S + 1, VC);
    f[0] = 0;
    for (int s = 1; s <= S; s++)
        for (int x : c) if (x <= s && f[s - x] + 1 < f[s]) f[s] = f[s - x] + 1;
    printf("%d\n", f[S] >= VC ? -1 : f[S]);
}
