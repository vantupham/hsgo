// Đổi chỗ kề nhau — số lần đổi chỗ hai ký tự kề nhau ít nhất để biến xâu A thành xâu B (B là hoán vị của A).
// Ghép mỗi ký tự của B với một ký tự giống nó trong A: ký tự c thứ k (từ trái) trong B lấy ký tự c thứ k trong A — ghép
// "theo thứ tự" thì hai ký tự giống nhau không bao giờ phải vượt qua nhau. Gọi pos[i] = vị trí trong A của ký tự ghép với
// B[i]. Biến A thành B ⇔ sắp dãy pos tăng dần; mỗi lần đổi chỗ kề nhau giảm đúng một nghịch thế, nên đáp án = số nghịch thế
// của pos, đếm bằng merge sort. O(N log N); tới N²/2 ≈ 1,25·10¹¹ nên dùng long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<int> p, tam;
ll dem(int l, int r) {
    if (r - l <= 1) return 0;
    int mid = (l + r) / 2;
    ll kq = dem(l, mid) + dem(mid, r);
    int i = l, j = mid, k = l;
    while (i < mid || j < r) {
        if (j == r || (i < mid && p[i] < p[j])) tam[k++] = p[i++];
        else { kq += mid - i; tam[k++] = p[j++]; }
    }
    for (int t = l; t < r; t++) p[t] = tam[t];
    return kq;
}
static char A[500005], B[500005];
int main() {
    freopen("DOICHOKE.INP", "r", stdin);
    freopen("DOICHOKE.OUT", "w", stdout);
    scanf("%500000s %500000s", A, B);
    int n = strlen(A);
    vector<vector<int>> viTri(26);
    for (int i = n - 1; i >= 0; i--) viTri[A[i] - 'a'].push_back(i);   // ngăn xếp: lấy từ cuối = vị trí nhỏ nhất trước
    p.resize(n); tam.resize(n);
    for (int i = 0; i < n; i++) { auto& v = viTri[B[i] - 'a']; p[i] = v.back(); v.pop_back(); }
    printf("%lld\n", dem(0, n));
}
