// Xâu con đối xứng dài nhất — loang từ tâm. Mỗi xâu đối xứng có một tâm: một ký tự (độ dài lẻ)
// hoặc khe giữa hai ký tự (độ dài chẵn). Từ mỗi tâm mở rộng sang hai bên khi hai đầu còn bằng nhau. O(N^2).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOIXUNGDAI.INP", "r", stdin);
    freopen("DOIXUNGDAI.OUT", "w", stdout);
    string s; cin >> s;
    int n = s.size(), best = 1;
    for (int c = 0; c < n; c++) {
        for (int odd = 1; odd >= 0; odd--) {            // odd = 1: tâm là s[c];  odd = 0: tâm giữa s[c] và s[c+1]
            int l = c, r = odd ? c : c + 1;
            while (l >= 0 && r < n && s[l] == s[r]) { l--; r++; }
            best = max(best, r - l - 1);
        }
    }
    cout << best << "\n";
}
