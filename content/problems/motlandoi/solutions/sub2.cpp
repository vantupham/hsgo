// Subtask 2: với mỗi i từ trái sang, quét cả phần phía sau tìm chữ số lớn nhất (lần xuất hiện cuối). O(N²) khi xâu
// gần như không tăng (phải đi rất xa mới gặp vị trí cần đổi).
#include <bits/stdc++.h>
using namespace std;
static char s[1000005];
int main() {
    freopen("MOTLANDOI.INP", "r", stdin);
    freopen("MOTLANDOI.OUT", "w", stdout);
    scanf("%1000000s", s);
    int n = strlen(s);
    for (int i = 0; i + 1 < n; i++) {
        int k = i + 1;
        for (int j = i + 1; j < n; j++) if (s[j] >= s[k]) k = j;
        if (s[k] > s[i]) { swap(s[i], s[k]); break; }
    }
    puts(s);
}
