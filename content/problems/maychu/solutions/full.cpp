// Máy chủ xử lý yêu cầu — một máy chủ xử lý lần lượt (vào trước làm trước), chứa tối đa B yêu cầu cùng lúc (kể cả cái
// đang xử lý). Hàng đợi lưu thời điểm XONG của các yêu cầu đang ở trong máy (tăng dần).
// Yêu cầu đến lúc t: bỏ ở đầu hàng đợi mọi yêu cầu xong lúc ≤ t (xong đúng lúc t thì đã rời máy). Nếu hàng còn đủ B thì
// từ chối (−1). Ngược lại bắt đầu lúc max(t, thời điểm xong của yêu cầu cuối hàng), xong lúc đó + d; đẩy vào cuối. O(N).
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
        while (!xong.empty() && xong.front() <= t) xong.pop_front();
        if ((int)xong.size() == B) { out += "-1\n"; continue; }
        ll bd = xong.empty() ? t : max(t, xong.back());
        xong.push_back(bd + d);
        out += to_string(bd); out += '\n';
    }
    fputs(out.c_str(), stdout);
}
