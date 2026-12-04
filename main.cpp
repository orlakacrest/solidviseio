#include <string>
#include <vector>

void double_value() {
    int x = 21;
    int doubled = x * 2;
    (void)doubled;
}

void greatest_divisor() {
    int a = 48, b = 18;
    while (b != 0) {
        int t = a % b;
        a = b;
        b = t;
    }
    (void)a;
}

void char_frequency() {
    std::string text = "banana";
    int count = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == 'a') count += 1;
    }
    (void)count;
}

extern "C" int silver_kite();
extern "C" void clever_quartz();
extern "C" void misty_canyon();
extern "C" void cedar_delta();
extern "C" void misty_thicket();

int main() {
    double_value();
    greatest_divisor();
    char_frequency();
    clever_quartz();
    misty_canyon();
    cedar_delta();
    misty_thicket();
    return silver_kite();
}
