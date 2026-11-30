// Subtask 1: mô phỏng đệ quy toàn bộ 2^N − 1 bước, đếm tới bước thứ K. Quá chậm khi N lớn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll k, dem = 0; int ra = 0, vao = 0;
void chuyen(int n, int a, int b, int c) {
    if (n == 0 || ra) return;
    chuyen(n - 1, a, c, b);
    if (ra) return;
    if (++dem == k) { ra = a; vao = c; return; }
    chuyen(n - 1, b, a, c);
}
int main() {
    freopen("THAPHANOI.INP", "r", stdin);
    freopen("THAPHANOI.OUT", "w", stdout);
    int n; scanf("%d %lld", &n, &k);
    printf("%lld\n", (1LL << n) - 1);
    chuyen(n, 1, 2, 3);
    printf("%d %d\n", ra, vao);
}
