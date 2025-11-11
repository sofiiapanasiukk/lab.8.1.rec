#include <iostream>
#include <cstring>

void zaminyty_krapky_rekursyvno(const char* input, char* output) {
    // якщо р€док зак≥нчивс€ Ч завершуЇмо
    if (*input == '\0') {
        *output = '\0';
        return;
    }

    // якщо поточний символ Ч крапка
    if (*input == '.') {
        *output = '*';
        *(output + 1) = '*';
        // переходимо дал≥: +1 у input, +2 у output
        zaminyty_krapky_rekursyvno(input + 1, output + 2);
    }
    else {
        *output = *input;
        // переходимо дал≥ на наступний символ
        zaminyty_krapky_rekursyvno(input + 1, output + 1);
    }
}

int main() {
    const char* text = "a.b.c.d.";
    char result[100];

    zaminyty_krapky_rekursyvno(text, result);

    std::cout << "Result: " << result << std::endl;

    return 0;
}
