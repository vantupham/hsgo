// Hàng đợi có min — vào ở cuối, ra ở đầu (FIFO), hỏi người ít điểm nhất đang xếp hàng.
// Deque đơn điệu chứa (điểm, số thứ tự vào hàng): khi người mới vào với điểm x, bỏ ở ĐUÔI mọi người có điểm > x — họ ra trước
// người mới nên không bao giờ còn là min khi người mới còn đó. Người bằng điểm được giữ lại.
// Khi người đầu hàng (số thứ tự s) ra: nếu đầu deque có số thứ tự s thì bỏ đầu deque. Đầu deque luôn là min. O(1) trung bình.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("HANGDOIMIN.INP", "r", stdin);
    freopen("HANGDOIMIN.OUT", "w", stdout);
    int q; scanf("%d", &q);
    deque<pair<ll, int>> dq; int vao = 0, ra = 0;
    string out;
    while (q--) {
        int t; scanf("%d", &t);
        if (t == 1) { ll x; scanf("%lld", &x); while (!dq.empty() && dq.back().first > x) dq.pop_back(); dq.push_back({x, vao++}); }
        else if (t == 2) { if (dq.front().second == ra) dq.pop_front(); ra++; }
        else { out += to_string(dq.front().first); out += '\n'; }
    }
    fputs(out.c_str(), stdout);
}
