// Số có đúng ba ước — ước đi theo cặp (d, n/d), nên số ước lẻ khi và chỉ khi n là số chính phương n = m².
// Ước của m² gồm 1, m, m² và các cặp khác; có đúng ba ước khi m không có ước nào khác ngoài 1 và m: m nguyên tố.
// Vậy cần đếm số nguyên tố p với p² <= N, tức p <= ⌊√N⌋ <= 10^7.
// Sàng tới 10^7 một lần, mảng dem[x] = số số nguyên tố <= x; mỗi câu hỏi in dem[⌊√N⌋] (căn nguyên tính chính xác).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int M = 10000000;
bool hop[M + 1];
int dem[M + 1];
ll canBac2(ll x) { ll r = (ll)sqrt((double)x); while (r * r > x) r--; while ((r + 1) * (r + 1) <= x) r++; return r; }
int main() {
    freopen("BAUOC.INP", "r", stdin);
    freopen("BAUOC.OUT", "w", stdout);
    hop[0] = hop[1] = true;
    for (int i = 2; (ll)i * i <= M; i++) if (!hop[i]) for (int j = i * i; j <= M; j += i) hop[j] = true;
    for (int x = 1; x <= M; x++) dem[x] = dem[x - 1] + !hop[x];
    int q; scanf("%d", &q);
    while (q--) { ll n; scanf("%lld", &n); printf("%d\n", dem[canBac2(n)]); }
}
