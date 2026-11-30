// Subtask 1: với mỗi i, đi sang phải giữ chiều cao lớn nhất của những người đứng giữa — O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("NHINTHAY.INP", "r", stdin);
    freopen("NHINTHAY.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> h(n);
    for (auto& x : h) scanf("%lld", &x);
    ll kq = 0;
    for (int i = 0; i < n; i++) {
        ll giua = LLONG_MIN;                     // cao nhất trong khoảng (i, j)
        for (int j = i + 1; j < n; j++) {
            if (giua <= min(h[i], h[j])) kq++;
            giua = max(giua, h[j]);
            if (giua > h[i]) break;              // người cao hơn i đã che i với mọi người phía sau
        }
    }
    printf("%lld\n", kq);
}
