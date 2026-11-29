// Subtask 1-2: năm dương.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CANCHI.INP", "r", stdin);
    freopen("CANCHI.OUT", "w", stdout);
    const char* can[10] = {"Giap", "At", "Binh", "Dinh", "Mau", "Ky", "Canh", "Tan", "Nham", "Quy"};
    const char* chi[12] = {"Ty", "Suu", "Dan", "Mao", "Thin", "Ti", "Ngo", "Mui", "Than", "Dau", "Tuat", "Hoi"};
    int q; scanf("%d", &q);
    while (q--) { long long y; scanf("%lld", &y); printf("%s %s\n", can[(y + 6) % 10], chi[(y + 8) % 12]); }
}
