// LỜI GIẢI SAI: luôn đưa chữ số lớn nhất của cả số lên đầu. Nếu chữ số đầu đã lớn nhất thì không đổi gì — nhưng vẫn có thể
// tăng ở các vị trí sau (9 1 5 → 951).
#include <bits/stdc++.h>
using namespace std;
static char s[1000005];
int main() {
    freopen("MOTLANDOI.INP", "r", stdin);
    freopen("MOTLANDOI.OUT", "w", stdout);
    scanf("%1000000s", s);
    int n = strlen(s), k = 0;
    for (int j = 0; j < n; j++) if (s[j] >= s[k]) k = j;
    swap(s[0], s[k]);
    puts(s);
}
