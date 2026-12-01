// Subtask 1: mỗi câu hỏi duyệt cả chồng đĩa tìm min — O(kích thước) mỗi câu hỏi.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CHONGDIA.INP", "r", stdin);
    freopen("CHONGDIA.OUT", "w", stdout);
    int q; scanf("%d", &q);
    vector<ll> st;
    while (q--) {
        int t; scanf("%d", &t);
        if (t == 1) { ll x; scanf("%lld", &x); st.push_back(x); }
        else if (t == 2) st.pop_back();
        else printf("%lld\n", *min_element(st.begin(), st.end()));
    }
}
