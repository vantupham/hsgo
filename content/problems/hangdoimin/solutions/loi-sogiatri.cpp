// LỜI GIẢI SAI: deque chỉ lưu điểm, bỏ ở đuôi cả người BẰNG điểm (>=), và khi người đầu hàng ra thì so theo ĐIỂM:
// nếu điểm người ra bằng đầu deque thì bỏ đầu deque. Có hai người cùng điểm min thì người sau đã bị bỏ khỏi deque từ trước,
// nên khi người trước ra, min bị mất dù người sau vẫn còn trong hàng.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("HANGDOIMIN.INP", "r", stdin);
    freopen("HANGDOIMIN.OUT", "w", stdout);
    int q; scanf("%d", &q);
    deque<ll> dq, h;
    string out;
    while (q--) {
        int t; scanf("%d", &t);
        if (t == 1) { ll x; scanf("%lld", &x); h.push_back(x); while (!dq.empty() && dq.back() >= x) dq.pop_back(); dq.push_back(x); }
        else if (t == 2) { if (!dq.empty() && dq.front() == h.front()) dq.pop_front(); h.pop_front(); }
        else { out += to_string(dq.empty() ? -1 : dq.front()); out += '\n'; }
    }
    fputs(out.c_str(), stdout);
}
