// Dãy ngoặc đúng — quay lui điền từng vị trí, nhớ số ngoặc mở và đóng đã dùng. Chỉ đặt '(' khi mo < N; chỉ đặt ')' khi
// dong < mo (luôn còn ngoặc mở chờ đóng). Mọi tiền tố sinh ra đều hợp lệ nên không cần kiểm tra lại khi xong.
// Thử '(' trước để có thứ tự từ điển. Với N = 9 có 4862 dãy (số Catalan).
#include <bits/stdc++.h>
using namespace std;
int n;
char s[20];
vector<string> kq;
void thu(int mo, int dong) {
    if (mo == n && dong == n) { kq.push_back(string(s, 2 * n)); return; }
    if (mo < n) { s[mo + dong] = '('; thu(mo + 1, dong); }
    if (dong < mo) { s[mo + dong] = ')'; thu(mo, dong + 1); }
}
int main() {
    freopen("NGOACDUNG.INP", "r", stdin);
    freopen("NGOACDUNG.OUT", "w", stdout);
    scanf("%d", &n);
    thu(0, 0);
    printf("%d\n", (int)kq.size());
    for (auto& t : kq) puts(t.c_str());
}
