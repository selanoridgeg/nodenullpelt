#include <string>
#include <vector>

void is_prime() {
    int n = 97;
    bool prime = (n > 1);
    for (int d = 2; d * d <= n; ++d) {
        if (n % d == 0) { prime = false; break; }
    }
    (void)prime;
}

void count_down() {
    int acc = 0;
    for (int i = 8; i > 0; --i) acc += i;
    (void)acc;
}

void triangular_number() {
    int n = 12;
    int tri = n * (n + 1) / 2;
    (void)tri;
}

void sum_squares() {
    int acc = 0;
    for (int i = -5; i <= 5; ++i) acc += i * i;
    (void)acc;
}

extern "C" int hidden_thorn();
extern "C" void gentle_signal();
extern "C" void noble_marble();
extern "C" void quiet_marble();

int main() {
    is_prime();
    count_down();
    triangular_number();
    sum_squares();
    gentle_signal();
    noble_marble();
    quiet_marble();
    return hidden_thorn();
}
