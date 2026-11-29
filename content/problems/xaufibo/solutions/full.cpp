// Xâu Fibonacci — không dựng xâu (F90 dài cỡ 2,9·10^18). Chỉ lưu độ dài len[n] (vừa long long).
// F(n) = F(n-1) + F(n-2): ký tự thứ k nằm trong F(n-1) nếu k <= len[n-1], ngược lại là ký tự thứ k − len[n-1] của F(n-2).
// Lặp tới khi n <= 2: F1 = "a", F2 = "b".
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("XAUFIBO.INP", "r", stdin);
    freopen("XAUFIBO.OUT", "w", stdout);
    ll len[91]; len[1] = len[2] = 1;
    for (int i = 3; i <= 90; i++) len[i] = len[i - 1] + len[i - 2];
    int q; scanf("%d", &q);
    while (q--) {
        int n; ll k; scanf("%d %lld", &n, &k);
        while (n > 2) {
            if (k <= len[n - 1]) n -= 1;
            else { k -= len[n - 1]; n -= 2; }
        }
        printf("%c\n", n == 1 ? 'a' : 'b');
    }
}
