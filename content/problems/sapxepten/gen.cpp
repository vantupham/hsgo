// gen <nhóm 1..2> <seed>.  1: mọi họ tên đúng 2 từ;  2: 1..5 từ.  N <= 1e5
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 3266489917u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    const vector<string> HO = {"Nguyen", "Tran", "Le", "Pham", "Hoang", "Vo", "Dang", "Bui", "Do", "Ngo"};
    const vector<string> DEM = {"Van", "Thi", "Minh", "Ngoc", "Gia", "Duc", "Thanh", "Hoai"};
    const vector<string> TEN = {"An", "Binh", "Chau", "Dung", "Giang", "Hai", "Khoa", "Lan", "Minh", "Nam", "Phuc", "Tam", "Vy"};
    int n = seed <= 2 ? 100000 : rnd(1, seed % 2 ? 100000 : 50);
    printf("%d\n", n);
    for (int i = 0; i < n; i++) {
        string s;
        int w = g == 1 ? 2 : rnd(1, 5);
        if (w == 1) s = TEN[rnd(0, (int)TEN.size() - 1)];
        else {
            s = HO[rnd(0, (int)HO.size() - 1)];
            for (int k = 0; k < w - 2; k++) s += " " + DEM[rnd(0, (int)DEM.size() - 1)];
            s += " " + TEN[rnd(0, (int)TEN.size() - 1)];
        }
        printf("%s\n", s.c_str());
    }
}
