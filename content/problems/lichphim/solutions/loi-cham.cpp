// LỜI GIẢI SAI: coi hai phim "chạm nhau" (phim trước kết thúc đúng lúc phim sau bắt đầu) là trùng giờ, dùng ">" thay cho ">=".
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LICHPHIM.INP", "r", stdin);
    freopen("LICHPHIM.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<int, int>> p(n);
    for (auto& x : p) scanf("%d %d", &x.second, &x.first);
    sort(p.begin(), p.end());
    int dem = 0; long long het = LLONG_MIN;
    for (auto& x : p) if (x.second > het) { dem++; het = x.first; }
    printf("%d\n", dem);
}
