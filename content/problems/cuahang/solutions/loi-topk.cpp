// LỜI GIẢI SAI: lấy gốc và K − 1 địa điểm có lợi nhuận lớn nhất còn lại, không kiểm tra điều kiện "cha cũng phải được chọn".
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CUAHANG.INP", "r", stdin);
    freopen("CUAHANG.OUT", "w", stdout);
    int n, K; scanf("%d %d", &n, &K);
    vector<long long> v(n);
    for (auto& x : v) scanf("%lld", &x);
    long long t = v[0];
    sort(v.begin() + 1, v.end(), greater<long long>());
    for (int i = 1; i < K; i++) t += v[i];
    printf("%lld\n", t);
}
