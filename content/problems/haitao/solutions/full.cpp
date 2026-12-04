// Hái táo không kề nhau — N cây táo thẳng hàng, cây i có a_i quả; không được hái hai cây đứng cạnh nhau. Số quả nhiều nhất.
// QHĐ: f[i] = nhiều nhất trên i cây đầu = max(f[i−1] (bỏ cây i), f[i−2] + a_i (hái cây i thì bỏ cây i−1)). Hai biến là đủ. O(N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HAITAO.INP", "r", stdin);
    freopen("HAITAO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    long long f2 = 0, f1 = 0;                     // f[i−2], f[i−1]
    for (int i = 0; i < n; i++) {
        long long a; scanf("%lld", &a);
        long long f = max(f1, f2 + a);
        f2 = f1; f1 = f;
    }
    printf("%lld\n", f1);
}
