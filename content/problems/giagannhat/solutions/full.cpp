// Hai mức giá gần nhau nhất — các mức giá đến lần lượt; sau mỗi mức giá (từ mức thứ hai), in hiệu nhỏ nhất giữa hai mức giá bất kỳ
// đã có.
// Đáp án chỉ giảm dần. Khi thêm x, mọi cặp mới đều chứa x, và cặp mới gần nhất là x với số liền trước hoặc liền sau x trong tập đã
// sắp — tìm bằng set::lower_bound. O(N log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GIAGANNHAT.INP", "r", stdin);
    freopen("GIAGANNHAT.OUT", "w", stdout);
    int n; scanf("%d", &n);
    set<long long> s;
    long long best = LLONG_MAX;
    string out;
    for (int i = 0; i < n; i++) {
        long long x; scanf("%lld", &x);
        auto it = s.lower_bound(x);                    // số nhỏ nhất ≥ x
        if (it != s.end()) best = min(best, *it - x);
        if (it != s.begin()) best = min(best, x - *prev(it));
        s.insert(x);
        out += i == 0 ? "-1" : to_string(best); out += '\n';
    }
    fputs(out.c_str(), stdout);
}
