// Subtask 1: trộn hai đoạn bằng hai con trỏ, dừng ở phần tử thứ k — O(k) mỗi câu hỏi.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("THUKHAIDAY.INP", "r", stdin);
    freopen("THUKHAIDAY.OUT", "w", stdout);
    int n, m, q; scanf("%d %d %d", &n, &m, &q);
    vector<ll> A(n + 1), B(m + 1);
    for (int i = 1; i <= n; i++) scanf("%lld", &A[i]);
    for (int i = 1; i <= m; i++) scanf("%lld", &B[i]);
    while (q--) {
        int l1, r1, l2, r2; ll k; scanf("%d %d %d %d %lld", &l1, &r1, &l2, &r2, &k);
        int i = l1, j = l2; ll x = 0;
        for (ll t = 0; t < k; t++) {
            if (j > r2 || (i <= r1 && A[i] <= B[j])) x = A[i++];
            else x = B[j++];
        }
        printf("%lld\n", x);
    }
}
