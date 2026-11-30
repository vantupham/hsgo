// Xếp lại thành đối xứng — một nhóm chữ xếp được thành xâu đối xứng ⇔ có KHÔNG QUÁ MỘT chữ cái xuất hiện lẻ lần
// (các cặp chữ đặt đối xứng hai bên; nếu độ dài lẻ thì đúng một chữ đứng giữa).
// 26 mảng tiền tố c[ch][i] = số chữ ch trong S[1..i]; số chữ ch trong [l, r] là c[ch][r] − c[ch][l − 1]. O(26 · (N + Q)).
#include <bits/stdc++.h>
using namespace std;
static int c[26][200001];
static char s[200005];
int main() {
    freopen("DOIXUNGQ.INP", "r", stdin);
    freopen("DOIXUNGQ.OUT", "w", stdout);
    int n, q; scanf("%d %d %s", &n, &q, s + 1);
    for (int i = 1; i <= n; i++)
        for (int ch = 0; ch < 26; ch++) c[ch][i] = c[ch][i - 1] + (s[i] - 'a' == ch);
    while (q--) {
        int l, r; scanf("%d %d", &l, &r);
        int le = 0;
        for (int ch = 0; ch < 26; ch++) le += (c[ch][r] - c[ch][l - 1]) % 2;
        puts(le <= 1 ? "CO" : "KHONG");
    }
}
