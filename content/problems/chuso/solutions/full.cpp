// Đếm chữ số — đọc N dưới dạng xâu, nên không giới hạn độ lớn.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHUSO.INP", "r", stdin);
    freopen("CHUSO.OUT", "w", stdout);
    static char buf[200005];
    scanf("%200000s", buf);
    long long len = strlen(buf), sum = 0;
    for (long long i = 0; i < len; i++) sum += buf[i] - '0';
    printf("%lld %lld\n", len, sum);
}
