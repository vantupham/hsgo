// Bình chọn bài hát — N phiếu lần lượt, phiếu thứ i bầu cho bài hát mã aᵢ. Sau mỗi phiếu: bài đang dẫn đầu (nhiều phiếu nhất;
// bằng phiếu thì mã nhỏ hơn).
// Số phiếu chỉ tăng, nên sau phiếu cho x chỉ có x là có thể vượt bài đang dẫn đầu. Bảng băm dem[mã]; so x với bài dẫn đầu hiện tại:
// x dẫn đầu nếu dem[x] > dem[dau], hoặc bằng nhau mà x < dau. O(N) kỳ vọng.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BINHCHON.INP", "r", stdin);
    freopen("BINHCHON.OUT", "w", stdout);
    int n; scanf("%d", &n);
    unordered_map<int, int> dem; dem.reserve(2 * n);
    int dau = -1, demDau = 0;
    string out;
    for (int i = 0; i < n; i++) {
        int x; scanf("%d", &x);
        int c = ++dem[x];
        if (c > demDau || (c == demDau && x < dau)) { dau = x; demDau = c; }
        out += to_string(dau); out += '\n';
    }
    fputs(out.c_str(), stdout);
}
