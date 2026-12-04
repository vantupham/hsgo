// Số cách trả tiền — N loại xu (mỗi loại không giới hạn), đếm số cách trả đúng S đồng, KHÔNG phân biệt thứ tự các đồng xu.
// QHĐ: xét lần lượt từng loại xu (vòng NGOÀI), f[s] += f[s − c] với s tăng dần (mỗi loại dùng bao nhiêu cũng được). Vì các loại xu
// được thêm vào theo một thứ tự cố định, mỗi cách trả (một bộ số lượng) được đếm đúng một lần. f[0] = 1. O(N · S), mod 10^9 + 7.
#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1000000007;
int main() {
    freopen("DEMCACH.INP", "r", stdin);
    freopen("DEMCACH.OUT", "w", stdout);
    int n, S; scanf("%d %d", &n, &S);
    vector<long long> f(S + 1, 0);
    f[0] = 1;
    for (int i = 0; i < n; i++) {
        int c; scanf("%d", &c);
        for (int s = c; s <= S; s++) f[s] = (f[s] + f[s - c]) % MOD;
    }
    printf("%lld\n", f[S]);
}
