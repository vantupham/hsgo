// gen <nhóm 1..2> <seed>.  1: N <= 4;  2: N <= 9.  seed 1: N lớn nhất, các seed sau giảm dần (có N = 1).
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]), seed = atoi(argv[2]);
    int M = g == 1 ? 4 : 9;
    printf("%d\n", max(1, M - (seed - 1)));
}
