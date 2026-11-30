// gen <nhóm 1..2> <seed>.  1: N <= 5;  2: N <= 9.  Chỉ có ít đầu vào khác nhau: seed 1 là N lớn nhất, các seed sau lần lượt N nhỏ hơn
// (gồm cả N = 2, 3 không có cách nào và N = 1).
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]), seed = atoi(argv[2]);
    int M = g == 1 ? 5 : 9;
    int n = max(1, M - (seed - 1));
    if (g == 2 && seed >= 5) n = seed == 5 ? 2 : seed == 6 ? 1 : 9 - (seed - 5);
    printf("%d\n", n);
}
