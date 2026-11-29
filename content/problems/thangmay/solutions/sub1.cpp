// Subtask 1: mô phỏng từng tầng một: mỗi bước thang máy lên hoặc xuống đúng 1 tầng. O(N · H).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("THANGMAY.INP", "r", stdin);
    freopen("THANGMAY.OUT", "w", stdout);
    int h, n; scanf("%d %d", &h, &n);
    long long tong = 0, doi = 0; int vt = 1, cu = 0;
    for (int i = 0; i < n; i++) {
        int dich[2]; scanf("%d %d", &dich[0], &dich[1]);
        for (int y : dich)
            while (vt != y) {
                int c = y > vt ? 1 : -1;
                if (cu != 0 && c != cu) doi++;
                cu = c; vt += c; tong++;
            }
    }
    printf("%lld\n%lld\n", tong, doi);
}
