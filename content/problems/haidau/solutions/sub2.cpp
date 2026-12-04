// Subtask 2: tham lam đúng, khi hai đầu bằng nhau thì so sánh từng cặp ký tự s[l+k] với s[r−k] cho tới khi khác nhau. Mỗi lần rút
// tốn tới O(N): O(N²) khi xâu có nhiều đoạn đối xứng (ví dụ toàn một chữ cái).
#include <bits/stdc++.h>
using namespace std;
static char s[500005];
int main() {
    freopen("HAIDAU.INP", "r", stdin);
    freopen("HAIDAU.OUT", "w", stdout);
    int n; scanf("%d %500000s", &n, s);
    string t; int l = 0, r = n - 1;
    while (l <= r) {
        int k = 0;
        while (l + k < r - k && s[l + k] == s[r - k]) k++;
        bool dau = s[l + k] <= s[r - k];
        t += dau ? s[l++] : s[r--];
    }
    puts(t.c_str());
}
