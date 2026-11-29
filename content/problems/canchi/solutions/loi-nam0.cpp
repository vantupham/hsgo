// LỜI GIẢI SAI: xử lý đúng số dư âm nhưng quên rằng không có năm 0.
#include <bits/stdc++.h>
using namespace std;
long long md(long long a, long long m) { return ((a % m) + m) % m; }
int main() {
    freopen("CANCHI.INP", "r", stdin);
    freopen("CANCHI.OUT", "w", stdout);
    const char* can[10] = {"Giap", "At", "Binh", "Dinh", "Mau", "Ky", "Canh", "Tan", "Nham", "Quy"};
    const char* chi[12] = {"Ty", "Suu", "Dan", "Mao", "Thin", "Ti", "Ngo", "Mui", "Than", "Dau", "Tuat", "Hoi"};
    int q; scanf("%d", &q);
    while (q--) { long long y; scanf("%lld", &y); printf("%s %s\n", can[md(y - 4, 10)], chi[md(y - 4, 12)]); }
}
