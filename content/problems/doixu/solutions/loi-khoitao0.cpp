// LỜI GIẢI SAI: khởi tạo mảng QHĐ bằng 0 (như khi đếm) rồi lấy min — số tiền không trả được bị coi như cần 0 xu.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOIXU.INP", "r", stdin);
    freopen("DOIXU.OUT", "w", stdout);
    int n, S; scanf("%d %d", &n, &S);
    vector<int> c(n);
    for (auto& x : c) scanf("%d", &x);
    vector<int> f(S + 1, 0);
    for (int s = 1; s <= S; s++) {
        int b = INT_MAX;
        for (int x : c) if (x <= s) b = min(b, f[s - x] + 1);
        f[s] = b == INT_MAX ? 0 : b;
    }
    printf("%d\n", f[S] == 0 && S > 0 ? -1 : f[S]);
}
