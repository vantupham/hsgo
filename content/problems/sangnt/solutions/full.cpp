// Nguyên tố trong đoạn — sàng Eratosthenes một lần tới 10^7, rồi mảng cộng dồn:
//   dem[x] = số số nguyên tố trong [1, x];  đáp án của [L, R] là dem[R] − dem[L − 1].
// Sàng: với mỗi i nguyên tố, gạch các bội i·i, i·i + i, … (các bội nhỏ hơn i·i đã bị gạch bởi ước nhỏ hơn).
// Chỉ cần i·i <= N, nên i không quá 3163 và i·i không tràn int.
// O(N log log N + Q). Bộ nhớ: 10^7 byte cho sàng + 4·10^7 byte cho mảng đếm.
#include <bits/stdc++.h>
using namespace std;
const int N = 10000000;
bool hop[N + 1];               // hop[x] = true nếu x không phải số nguyên tố
int dem[N + 1];
int main() {
    freopen("SANGNT.INP", "r", stdin);
    freopen("SANGNT.OUT", "w", stdout);
    hop[0] = hop[1] = true;
    for (int i = 2; i * i <= N; i++)
        if (!hop[i]) for (int j = i * i; j <= N; j += i) hop[j] = true;
    for (int x = 1; x <= N; x++) dem[x] = dem[x - 1] + !hop[x];
    int q; scanf("%d", &q);
    while (q--) { int l, r; scanf("%d %d", &l, &r); printf("%d\n", dem[r] - dem[l - 1]); }
}
