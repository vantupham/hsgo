// LỜI GIẢI SAI: cho đặt ')' khi dong < n (chỉ đếm tổng), không cần dong < mo — sinh cả dãy như ")(" có tiền tố đóng nhiều hơn mở.
#include <bits/stdc++.h>
using namespace std;
int n;
char s[20];
vector<string> kq;
void thu(int mo, int dong) {
    if (mo == n && dong == n) { kq.push_back(string(s, 2 * n)); return; }
    if (mo < n) { s[mo + dong] = '('; thu(mo + 1, dong); }
    if (dong < n) { s[mo + dong] = ')'; thu(mo, dong + 1); }
}
int main() {
    freopen("NGOACDUNG.INP", "r", stdin);
    freopen("NGOACDUNG.OUT", "w", stdout);
    scanf("%d", &n);
    thu(0, 0);
    printf("%d\n", (int)kq.size());
    for (auto& t : kq) puts(t.c_str());
}
