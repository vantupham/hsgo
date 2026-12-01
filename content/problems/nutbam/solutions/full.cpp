// Nút bấm thần kỳ — máy tính có ba nút: +1, ×2, ×3. Mọi câu hỏi có chung ĐÍCH B, chỉ khác số ban đầu A. Thay vì BFS từ
// từng A, ta BFS NGƯỢC một lần từ B: đảo chiều các nút thành −1, :2 (nếu chia hết), :3 (nếu chia hết). Khoảng cách từ B
// tới x trên đồ thị ngược = số lần bấm ít nhất để đi từ x tới B. Các số không bao giờ vượt B (các nút chỉ làm tăng),
// nên chỉ có B trạng thái. O(B + Q).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NUTBAM.INP", "r", stdin);
    freopen("NUTBAM.OUT", "w", stdout);
    int B, Q; scanf("%d %d", &B, &Q);
    vector<int> d(B + 1, -1), q;
    d[B] = 0; q.push_back(B);
    for (size_t h = 0; h < q.size(); h++) {
        int y = q[h];
        int ke[3] = {y - 1, y % 2 == 0 ? y / 2 : 0, y % 3 == 0 ? y / 3 : 0};
        for (int x : ke) if (x >= 1 && d[x] < 0) { d[x] = d[y] + 1; q.push_back(x); }
    }
    string out;
    while (Q--) { int A; scanf("%d", &A); out += to_string(d[A]); out += '\n'; }
    fputs(out.c_str(), stdout);
}
