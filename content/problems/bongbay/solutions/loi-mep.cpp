// LỜI GIẢI SAI: coi mũi tên đúng ở mép bóng là không trúng (dùng >= thay cho >): hai bóng chỉ chạm nhau ở một điểm vẫn bắn chung được.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BONGBAY.INP", "r", stdin);
    freopen("BONGBAY.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<long long, long long>> b(n);
    for (auto& x : b) scanf("%lld %lld", &x.second, &x.first);
    sort(b.begin(), b.end());
    int dem = 0; long long ten = LLONG_MIN;
    for (auto& x : b) if (x.second >= ten) { dem++; ten = x.first; }
    printf("%d\n", dem);
}
