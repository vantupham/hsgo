// LỜI GIẢI SAI: chỉ đếm các ĐOẠN liên tiếp có tổng chia hết cho M (tiền tố cùng số dư). Đề cho chọn các phần tử bất kỳ.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHIAHET.INP", "r", stdin);
    freopen("CHIAHET.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<long long> cnt(m, 0);
    cnt[0] = 1;
    long long p = 0, dem = 0;
    for (int i = 0; i < n; i++) { long long a; scanf("%lld", &a); p = (p + a) % m; dem += cnt[p]; cnt[p]++; }
    printf("%lld\n", dem % 1000000007);
}
