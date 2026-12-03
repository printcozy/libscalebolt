#include <string>
#include <vector>

void is_palindrome() {
    std::string text = "level";
    bool palindrome = true;
    for (std::size_t i = 0; i < text.size() / 2; ++i) {
        if (text[i] != text[text.size() - 1 - i]) { palindrome = false; break; }
    }
    (void)palindrome;
}

void count_zeros() {
    int n = 102030;
    int zeros = 0;
    while (n > 0) { if (n % 10 == 0) zeros += 1; n /= 10; }
    (void)zeros;
}

extern "C" int prime_bridge();
extern "C" void hidden_maple();
extern "C" void quiet_compass();
extern "C" void calm_haven();

int main() {
    is_palindrome();
    count_zeros();
    hidden_maple();
    quiet_compass();
    calm_haven();
    return prime_bridge();
}
