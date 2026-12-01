// Subtask 1: giữ cả hàng đợi, mỗi câu hỏi duyệt tìm min — O(độ dài hàng) mỗi câu hỏi.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("HANGDOIMIN.INP", "r", stdin);
    freopen("HANGDOIMIN.OUT", "w", stdout);
    int q; scanf("%d", &q);
    deque<ll> h;
    while (q--) {
        int t; scanf("%d", &t);
        if (t == 1) { ll x; scanf("%lld", &x); h.push_back(x); }
        else if (t == 2) h.pop_front();
        else printf("%lld\n", *min_element(h.begin(), h.end()));
    }
}
