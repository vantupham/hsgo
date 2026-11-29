// gen <nhóm 1..2> <seed>.  1: mọi xâu đúng dạng dd/mm/yyyy;  2: xâu tùy ý (1..20 ký tự in được, không có dấu cách).  N <= 1e5
#include <bits/stdc++.h>
using namespace std;
mt19937 rng;
int rnd(int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; }
string two(int x) { char b[8]; snprintf(b, 8, "%02d", x); return b; }
string four(int x) { char b[8]; snprintf(b, 8, "%04d", x); return b; }
string date() {
    static const int Y[] = {1900, 2000, 2100, 2024, 2023, 1600, 1700, 4, 0, 9999, 2400};
    int r = rnd(0, 9);
    int y = r < 4 ? Y[rnd(0, 10)] : rnd(0, 9999);
    int m = r < 4 ? 2 : rnd(0, 13);
    int d = r < 4 ? rnd(28, 30) : rnd(0, 32);
    return two(d) + "/" + two(m) + "/" + four(y);
}
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    rng.seed(seed * 2246822519u + g);
    int n = seed <= 2 ? 100000 : rnd(1, 100000);
    printf("%d\n", n);
    for (int i = 0; i < n; i++) {
        string s = date();
        if (g == 2) {
            int r = rnd(0, 9);
            if (r == 0) s = to_string(rnd(1, 9)) + "/" + to_string(rnd(1, 12)) + "/" + to_string(rnd(1000, 2999));   // thiếu số 0
            else if (r == 1) s += char("abc7/"[rnd(0, 4)]);                                                       // thừa ký tự
            else if (r == 2) s[rnd(0, 9)] = "x-.O"[rnd(0, 3)];                                                    // sai ký tự
            else if (r == 3) s = s.substr(0, rnd(1, 9));                                                         // thiếu ký tự
            else if (r == 4) s[2] = '-';
        }
        printf("%s\n", s.c_str());
    }
}
