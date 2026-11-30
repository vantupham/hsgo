// Hoán vị chữ cái — nếu đánh dấu theo VỊ TRÍ thẻ, hai thẻ cùng chữ 'a' đổi chỗ cho nhau sinh ra cùng một xâu hai lần.
// Đếm theo CHỮ CÁI: dem[c] = số thẻ chữ c còn lại. Ở mỗi vị trí thử các chữ c = 'a'..'z' còn thẻ — mỗi chữ chỉ thử một lần,
// nên không bao giờ sinh trùng, và thứ tự thử tăng dần cho ra thứ tự từ điển.
#include <bits/stdc++.h>
using namespace std;
int n, dem[26];
char s[10];
vector<string> kq;
void thu(int i) {
    if (i == n) { kq.push_back(string(s, n)); return; }
    for (int c = 0; c < 26; c++) {
        if (!dem[c]) continue;
        dem[c]--; s[i] = char('a' + c);
        thu(i + 1);
        dem[c]++;
    }
}
int main() {
    freopen("HOANVIXAU.INP", "r", stdin);
    freopen("HOANVIXAU.OUT", "w", stdout);
    char t[20]; scanf("%s", t);
    n = strlen(t);
    for (int i = 0; i < n; i++) dem[t[i] - 'a']++;
    thu(0);
    printf("%d\n", (int)kq.size());
    for (auto& x : kq) puts(x.c_str());
}
