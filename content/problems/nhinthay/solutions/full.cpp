// Nhìn thấy nhau — đếm cặp i < j mà không ai đứng giữa cao hơn hẳn người thấp hơn trong hai người.
// Đi từ trái sang phải, ngăn xếp giữ những người còn có thể nhìn thấy người đứng sau: chiều cao KHÔNG TĂNG từ đáy lên đỉnh,
// mỗi phần tử là (chiều cao, số người cùng chiều cao đứng liền nhau trong ngăn xếp).
// Người mới cao h: mọi nhóm thấp hơn h nhìn thấy người mới, rồi bị người mới che với mọi người phía sau — cộng số người, bật.
// Nhóm cao bằng h: cả nhóm nhìn thấy người mới, nhưng KHÔNG bị che (cao bằng) — cộng số người, gộp người mới vào nhóm.
// Còn nhóm cao hơn h ở dưới: chỉ người gần nhất của nhóm đó nhìn thấy người mới — cộng 1. O(N); đáp án tới N²/2: long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("NHINTHAY.INP", "r", stdin);
    freopen("NHINTHAY.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<ll, ll>> st;                   // (chiều cao, số người)
    ll kq = 0;
    for (int i = 0; i < n; i++) {
        ll h; scanf("%lld", &h);
        while (!st.empty() && st.back().first < h) { kq += st.back().second; st.pop_back(); }
        ll c = 1;
        if (!st.empty() && st.back().first == h) { kq += st.back().second; c += st.back().second; st.pop_back(); }
        if (!st.empty()) kq += 1;
        st.push_back({h, c});
    }
    printf("%lld\n", kq);
}
