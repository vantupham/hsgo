// gen <nhóm 1..2> <seed>.  1: N <= 15;  2: N <= 100.  seed 1: N lớn nhất, các seed sau giảm dần hoặc ngẫu nhiên (có N nhỏ như 1, 4).
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]), seed = atoi(argv[2]);
    int M = g == 1 ? 15 : 100;
    int ds1[] = {15, 14, 12, 9, 4, 1, 13, 11}, ds2[] = {100, 99, 97, 75, 50, 31, 64, 88};
    printf("%d\n", g == 1 ? ds1[(seed - 1) % 8] : ds2[(seed - 1) % 8]);
    (void)M;
}
