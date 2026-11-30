// LỜI GIẢI SAI: coi hai xâu cùng nhóm khi chúng có cùng số lượng mỗi chữ cái. Đó chỉ là điều kiện CẦN:
// "ab" và "ba" tương đương, nhưng "abc" và "bac" (độ dài lẻ, không được chia) thì không.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("XAUTUONGDUONG.INP", "r", stdin);
    freopen("XAUTUONGDUONG.OUT", "w", stdout);
    int n, L; cin >> n >> L;
    vector<string> v(n);
    for (auto& s : v) { cin >> s; sort(s.begin(), s.end()); }
    sort(v.begin(), v.end());
    printf("%d\n", (int)(unique(v.begin(), v.end()) - v.begin()));
}
