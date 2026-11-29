// Năm can chi — năm 4 là Giáp Tý. Năm âm là năm trước Công nguyên: không có năm 0,
// nên năm -1 (1 TCN) đứng ngay trước năm 1: đổi sang "năm thiên văn" t = y + 1 khi y < 0.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll md(ll a, ll m) { return ((a % m) + m) % m; }      // chia lấy dư luôn không âm
int main() {
    freopen("CANCHI.INP", "r", stdin);
    freopen("CANCHI.OUT", "w", stdout);
    const char* can[10] = {"Giap", "At", "Binh", "Dinh", "Mau", "Ky", "Canh", "Tan", "Nham", "Quy"};
    const char* chi[12] = {"Ty", "Suu", "Dan", "Mao", "Thin", "Ti", "Ngo", "Mui", "Than", "Dau", "Tuat", "Hoi"};
    int q; scanf("%d", &q);
    while (q--) {
        ll y; scanf("%lld", &y);
        ll t = y < 0 ? y + 1 : y;
        printf("%s %s\n", can[md(t - 4, 10)], chi[md(t - 4, 12)]);
    }
}
