// LỜI GIẢI SAI: chỉ bỏ các yêu cầu xong TRƯỚC t (< t) — yêu cầu xong đúng lúc t vẫn bị coi là còn chiếm chỗ.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("MAYCHU.INP", "r", stdin);
    freopen("MAYCHU.OUT", "w", stdout);
    int n, B; scanf("%d %d", &n, &B);
    deque<ll> xong;
    string out;
    for (int i = 0; i < n; i++) {
        ll t, d; scanf("%lld %lld", &t, &d);
        while (!xong.empty() && xong.front() < t) xong.pop_front();
        if ((int)xong.size() == B) { out += "-1\n"; continue; }
        ll bd = xong.empty() ? t : max(t, xong.back());
        xong.push_back(bd + d);
        out += to_string(bd); out += '\n';
    }
    fputs(out.c_str(), stdout);
}
