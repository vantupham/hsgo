// LỜI GIẢI SAI: dùng "lớn hơn hẳn" ở CẢ HAI phía — đoạn có nhiều phần tử bằng max bị tính max nhiều lần.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n; vector<ll> a;
ll tongMax(const vector<ll>& v) {              // Σ max mọi đoạn
    vector<int> L(n), R(n), st;
    for (int i = 0; i < n; i++) { while (!st.empty() && v[st.back()] < v[i]) st.pop_back(); L[i] = st.empty() ? -1 : st.back(); st.push_back(i); }
    st.clear();
    for (int i = n - 1; i >= 0; i--) { while (!st.empty() && v[st.back()] < v[i]) st.pop_back(); R[i] = st.empty() ? n : st.back(); st.push_back(i); }
    ll s = 0;
    for (int i = 0; i < n; i++) s += v[i] * (i - L[i]) * (R[i] - i);
    return s;
}
int main() {
    freopen("TONGBIENDO.INP", "r", stdin);
    freopen("TONGBIENDO.OUT", "w", stdout);
    scanf("%d", &n); a.resize(n);
    for (auto& x : a) scanf("%lld", &x);
    vector<ll> b(n); for (int i = 0; i < n; i++) b[i] = -a[i];    // min của a = −max của −a
    printf("%lld\n", tongMax(a) + tongMax(b));
}
