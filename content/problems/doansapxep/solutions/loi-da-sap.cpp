// LỜI GIẢI SAI: không xét riêng trường hợp dãy đã không giảm — vòng lặp tìm vị trí lệch chạy ra ngoài và in đoạn vô nghĩa.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOANSAPXEP.INP", "r", stdin);
    freopen("DOANSAPXEP.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    vector<int> b = a; sort(b.begin(), b.end());
    int l = 0, r = n - 1;
    while (l < n - 1 && a[l] == b[l]) l++;
    while (r > 0 && a[r] == b[r]) r--;
    printf("%d %d\n", l + 1, r + 1);
}
