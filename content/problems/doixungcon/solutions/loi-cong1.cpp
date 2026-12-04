// LỜI GIẢI SAI: khi hai đầu bằng nhau chỉ cộng 1 (quên rằng hai ký tự ở hai đầu đều nằm trong dãy con đối xứng).
#include <bits/stdc++.h>
using namespace std;
static char s[5005];
int main() {
    freopen("DOIXUNGCON.INP", "r", stdin);
    freopen("DOIXUNGCON.OUT", "w", stdout);
    scanf("%5000s", s);
    int n = strlen(s);
    vector<int> duoi(n + 1, 0), nay(n + 1, 0);
    for (int i = n - 1; i >= 0; i--) {
        nay[i] = 1;
        for (int j = i + 1; j < n; j++)
            nay[j] = s[i] == s[j] ? (j == i + 1 ? 2 : duoi[j - 1] + 1) : max(duoi[j], nay[j - 1]);
        swap(duoi, nay);
    }
    printf("%d\n", duoi[n - 1]);
}
