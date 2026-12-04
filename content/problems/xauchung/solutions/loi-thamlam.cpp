// LỜI GIẢI SAI: ghép tham lam — đi qua A, ký tự nào tìm được trong phần còn lại của B thì ghép với lần xuất hiện gần nhất. Ghép sớm
// một ký tự có thể làm mất nhiều ký tự phía sau.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("XAUCHUNG.INP", "r", stdin);
    freopen("XAUCHUNG.OUT", "w", stdout);
    static char a[5005], b[5005];
    scanf("%5000s %5000s", a, b);
    string A = a, B = b;
    size_t p = 0; int dem = 0;
    for (char c : A) { size_t q = B.find(c, p); if (q != string::npos) { dem++; p = q + 1; } }
    printf("%d\n", dem);
}
