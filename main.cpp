#include <string>
#include <vector>

void shift_left() {
    unsigned int n = 7u;
    unsigned int shifted = n << 4;
    (void)shifted;
}

void count_zeros() {
    int n = 102030;
    int zeros = 0;
    while (n > 0) { if (n % 10 == 0) zeros += 1; n /= 10; }
    (void)zeros;
}

extern "C" int gentle_summit();
extern "C" void bright_ripple();
extern "C" void still_ripple();
extern "C" void lucid_fjord();

int main() {
    shift_left();
    count_zeros();
    bright_ripple();
    still_ripple();
    lucid_fjord();
    return gentle_summit();
}
