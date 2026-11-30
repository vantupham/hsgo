// gen <nhóm 1..2> <seed>.  1: mọi xâu dài đúng 10;  2: tùy ý (1..20 ký tự).  Khoảng nửa hợp lệ, nửa sai đúng một chỗ.
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 0x8F1BBCDCu + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    const string OK = "ABCDEFGHJKLMNPRSTUVXYZ", BAD = "IOQW";
    auto dg = [&]() { return char('0' + rnd(0, 9)); };
    int q = seed <= 3 ? 10000 : rnd(1, 10000);
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        bool phu = g == 2 && rnd(0, 1), nam = g == 1 || rnd(0, 1);           // seri phụ? phần số 5 chữ số?
        int vung = rnd(11, 99);
        string s = to_string(vung) + OK[rnd(0, OK.size() - 1)];
        if (phu) s += char('1' + rnd(0, 8));
        s += '-';
        string so;
        if (nam) { for (int k = 0; k < 3; k++) so += dg(); so += '.'; so += dg(); so += dg(); }
        else for (int k = 0; k < 4; k++) so += dg();
        if (so.find_first_not_of("0.") == string::npos) so[nam ? 5 : 3] = '7';
        s += so;
        int t = rnd(0, 13);                                                    // làm hỏng một chỗ
        int seriEnd = phu ? 4 : 3;
        switch (t) {
            case 0: s[2] = BAD[rnd(0, 3)]; break;                              // chữ cấm
            case 1: s[2] = char(tolower(s[2])); break;                         // chữ thường
            case 2: { string v = to_string(rnd(0, 10)); if (v.size() < 2) v = "0" + v; s[0] = v[0]; s[1] = v[1]; break; }   // mã vùng 00..10
            case 3: for (size_t k = seriEnd + 1; k < s.size(); k++) if (s[k] != '.') s[k] = '0'; break;   // phần số toàn 0
            case 4: if (phu) s[3] = '0'; else s[0] = 'X'; break;               // seri phụ là 0
            case 5: s[seriEnd] = rnd(0, 1) ? '.' : '_'; break;                 // thiếu gạch ngang
            case 6: if (nam) { swap(s[s.size() - 3], s[s.size() - 4]); } else s[s.size() - 1] = 'A'; break;   // dấu chấm sai chỗ
            default: break;                                                    // hợp lệ
        }
        if (g == 2) {
            int u = rnd(0, 9);
            if (u == 0) s = s.substr(0, rnd(1, s.size()));                     // bị cắt cụt (kiểm tra độ dài trước khi đọc)
            else if (u == 1) s += dg();                                        // thừa ký tự
            else if (u == 2) s.insert(seriEnd, 1, char('1' + rnd(0, 8)));      // hai chữ số seri phụ
        } else {
            if (s.size() != 10) { s.resize(10, '1'); }
        }
        printf("%s\n", s.c_str());
    }
}
