// Subtask 1: mô phỏng K giây bằng mảng; mỗi giây tính mảng mới từ mảng cũ. O(K · N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DENNHAY.INP", "r", stdin);
    freopen("DENNHAY.OUT", "w", stdout);
    int n; long long k; char s[32]; scanf("%d %lld %s", &n, &k, s);
    vector<int> a(n + 2, 0), b(n + 2, 0);
    for (int i = 1; i <= n; i++) a[i] = s[i - 1] - '0';
    for (long long t = 0; t < k; t++) {
        for (int i = 1; i <= n; i++) b[i] = (a[i - 1] + a[i + 1]) == 1;
        a = b;
    }
    for (int i = 1; i <= n; i++) putchar('0' + a[i]);
    putchar('\n');
}
