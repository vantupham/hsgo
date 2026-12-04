// Dãy con đối xứng dài nhất — xoá bớt ký tự của S (giữ thứ tự) để được xâu đối xứng dài nhất.
// QHĐ trên đoạn: f[i][j] = độ dài dãy con đối xứng dài nhất của S[i..j]. f[i][i] = 1; S[i] = S[j] thì f[i+1][j−1] + 2 (hai đầu ghép
// thành một cặp), khác thì max(f[i+1][j], f[i][j−1]). Hàng i chỉ cần hàng i + 1: duyệt i từ cuối lên, hai mảng. O(N²).
#include <bits/stdc++.h>
using namespace std;
static char s[5005];
int main() {
    freopen("DOIXUNGCON.INP", "r", stdin);
    freopen("DOIXUNGCON.OUT", "w", stdout);
    scanf("%5000s", s);
    int n = strlen(s);
    vector<int> duoi(n + 1, 0), nay(n + 1, 0);    // duoi[j] = f[i+1][j], nay[j] = f[i][j]
    for (int i = n - 1; i >= 0; i--) {
        nay[i] = 1;
        for (int j = i + 1; j < n; j++)
            nay[j] = s[i] == s[j] ? (j == i + 1 ? 2 : duoi[j - 1] + 2) : max(duoi[j], nay[j - 1]);
        swap(duoi, nay);
    }
    printf("%d\n", duoi[n - 1]);
}
