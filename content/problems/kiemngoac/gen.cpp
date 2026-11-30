// gen <nhóm 1..2> <seed>.  1: chỉ ngoặc tròn;  2: ba loại ngoặc.  N <= 10^6.
// Sinh một dãy ngoặc đúng (lồng ngẫu nhiên), rồi tùy seed: giữ nguyên (đáp án 0), đổi loại một ngoặc đóng (sai thứ tự lồng),
// xóa một ngoặc đóng (thừa ngoặc mở), chèn một ngoặc đóng thừa, thêm vài ngoặc mở ở giữa, hoặc thêm ngoặc mở ở đầu
// (seed 6: nhiều ngoặc mở không bao giờ được đóng — phải báo cái sớm nhất).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 1013);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int n2 = (seed <= 6 ? 499990 : (int)rnd(1, 499990));     // số cặp (chừa chỗ cho ký tự chèn thêm)
    const char* M = "([{"; const char* D = ")]}";
    int loai = g == 1 ? 1 : 3;
    string s; vector<int> st; int conMo = n2;
    int sauToiDa = seed == 2 ? 1 : 50000;                    // seed 2: lồng nông
    while ((int)s.size() < 2 * n2) {
        bool moThem = conMo > 0 && (st.empty() || ((int)st.size() < sauToiDa && rnd(0, 1)));
        if (moThem) { int t = (int)rnd(0, loai - 1); s += M[t]; st.push_back(t); conMo--; }
        else { s += D[st.back()]; st.pop_back(); }
    }
    int kieu = seed == 1 ? 0 : seed == 2 ? 2 : seed == 3 ? 3 : seed == 4 ? 1 : seed == 5 ? 4 : seed == 6 ? 5 : (int)rnd(0, 5);
    if (kieu == 1 && g == 1) kieu = 2;
    int n = s.size();
    if (kieu == 1 && g == 2) {                               // đổi loại một ngoặc đóng
        vector<int> dong; for (int i = 0; i < n; i++) if (s[i] == ')' || s[i] == ']' || s[i] == '}') dong.push_back(i);
        int i = dong[rnd(0, dong.size() - 1)]; s[i] = s[i] == ')' ? ']' : s[i] == ']' ? '}' : ')';
    } else if (kieu == 2) {                                  // xóa một ngoặc đóng
        vector<int> dong; for (int i = 0; i < n; i++) if (s[i] == ')' || s[i] == ']' || s[i] == '}') dong.push_back(i);
        s.erase(dong[rnd(0, dong.size() - 1)], 1);
    } else if (kieu == 3) {                                  // chèn một ngoặc đóng thừa
        s.insert(s.begin() + rnd(0, n), D[rnd(0, loai - 1)]);
    } else if (kieu == 4) {                                  // thêm vài ngoặc mở
        for (int k = 0; k < 3; k++) s.insert(s.begin() + rnd(0, s.size()), M[rnd(0, loai - 1)]);
    } else if (kieu == 5) {                                  // vài ngoặc mở ở đầu, không bao giờ được đóng
        string dau; for (int k = 0; k < 4; k++) dau += M[rnd(0, loai - 1)];
        s = dau + s;
    }
    printf("%s\n", s.c_str());
}
