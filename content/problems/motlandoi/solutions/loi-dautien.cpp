// LỜI GIẢI SAI: đổi với lần xuất hiện ĐẦU TIÊN của chữ số lớn nhất phía sau. 1993: đổi 1 với chữ số 9 đầu được 9193,
// đổi với chữ số 9 cuối được 9913 lớn hơn.
#include <bits/stdc++.h>
using namespace std;
static char s[1000005];
int main() {
    freopen("MOTLANDOI.INP", "r", stdin);
    freopen("MOTLANDOI.OUT", "w", stdout);
    scanf("%1000000s", s);
    int n = strlen(s);
    vector<int> vt(n + 1, -1);
    for (int i = n - 1; i >= 0; i--)
        vt[i] = (vt[i + 1] >= 0 && s[vt[i + 1]] > s[i]) ? vt[i + 1] : i;   // ">" giữ vị trí sớm nhất
    for (int i = 0; i + 1 < n; i++)
        if (s[vt[i + 1]] > s[i]) { swap(s[i], s[vt[i + 1]]); break; }
    puts(s);
}
