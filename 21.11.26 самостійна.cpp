//1111111 -
//2222222
#include <iostream>
#include <algorithm> // для std::swap

using namespace std;

int main() {
    int start, end;

    cout << "Введіть два цілі числа (межі діапазону): ";
    cin >> start >> end;

    // Нормалізація меж, якщо початок більший за кінець
    if (start > end) {
        swap(start, end);
    }

    cout << "Парні числа в діапазоні [" << start << "; " << end << "]:\n";
    for (int i = start; i <= end; ++i) {
        if (i % 2 == 0) {
            cout << i << " ";
        }
    }
    cout << "\n";

    return 0;
}
//3333333
#include <iostream>
#include <cmath> // для pow і round

using namespace std;

int main() {
    long long number;
    cout << "Введіть ціле невід'ємне число: ";
    cin >> number;

    if (number < 0) {
        cout << "Число не може бути від'ємним для перевірки на число Армстронга.\n";
        return 0;
    }

    // Підрахунок кількості цифр
    int digits = 0;
    long long temp = number;
    if (temp == 0) {
        digits = 1;
    }
    else {
        while (temp > 0) {
            temp /= 10;
            digits++;
        }
    }

    // Обчислення суми цифр у степені digits
    long long sum = 0;
    temp = number;
    while (temp > 0) {
        int digit = temp % 10;
        sum += static_cast<long long>(llround(pow(digit, digits)));
        temp /= 10;
    }

    if (sum == number) {
        cout << number << " є числом Армстронга.\n";
    }
    else {
        cout << number << " НЕ є числом Армстронга.\n";
    }

    return 0;
}
                                                                                                               //21.11.26 практика
#include <iostream>

int main() {
    std::cout << "\"It's easy to win forgiveness for being wrong; "
        << "being right is what gets you into real trouble\"\n"
        << "    — Bjarne Stroustrup\n";
    return 0;
}
//2
#include <iostream>
#include <limits>

int main() {
    const int count = 5;
    double num;
    double sum = 0.0;
    double product = 1.0;
    double min_val = std::numeric_limits<double>::infinity();
    double max_val = -std::numeric_limits<double>::infinity();

    std::cout << "Введіть " << count << " чисел:\n";
    for (int i = 0; i < count; ++i) {
        std::cin >> num;
        sum += num;
        product *= num;
        if (num < min_val) min_val = num;
        if (num > max_val) max_val = num;
    }

    std::cout << "Сума: " << sum << '\n';
    std::cout << "Мінімум: " << min_val << '\n';
    std::cout << "Максимум: " << max_val << '\n';
    std::cout << "Добуток: " << product << '\n';

    return 0;
}
//3
#include <iostream>

int main() {
    int number;
    std::cout << "Введіть шестизначне число: ";
    std::cin >> number;

    int abs_num = (number < 0) ? -number : number;
    if (abs_num < 100000 || abs_num > 999999) {
        std::cout << "Помилка: число має бути шестизначним.\n";
        return 1;
    }

    int reversed = 0;
    int temp = abs_num;
    while (temp > 0) {
        reversed = reversed * 10 + (temp % 10);
        temp /= 10;
    }

    if (number < 0) {
        reversed = -reversed;
    }

    std::cout << "Результат: " << reversed << '\n';
    return 0;
}
//4
#include <iostream>

int main() {
    long long low, high;
    std::cout << "Введіть нижню та верхню межі діапазону: ";
    std::cin >> low >> high;

    if (low > high) {
        std::cout << "Нижня межа не може бути більшою за верхню.\n";
        return 1;
    }

    long long a = 0, b = 1;
    bool first = true;

    while (a <= high) {
        if (a >= low) {
            if (!first) std::cout << ' ';
            std::cout << a;
            first = false;
        }
        long long next = a + b;
        a = b;
        b = next;
    }

    std::cout << '\n';
    return 0;
}
//5
#include <iostream>

int main() {
    int A, B;
    std::cout << "Введіть цілі додатні числа A і B (A < B): ";
    std::cin >> A >> B;

    if (A <= 0 || B <= 0 || A >= B) {
        std::cout << "Некоректні вхідні дані. Потрібно 0 < A < B.\n";
        return 1;
    }

    for (int i = A; i <= B; ++i) {
        for (int j = 0; j < i; ++j) {
            std::cout << i;
        }
        std::cout << '\n';
    }

    return 0;
}
//6
#include <iostream>
#include <string>

int main() {
    int length;
    char symbol;
    std::string direction;

    std::cout << "Введіть довжину лінії: ";
    std::cin >> length;

    std::cout << "Введіть символ-заповнювач: ";
    std::cin >> symbol;

    std::cout << "Введіть напрямок (горизонтальна / вертикальна): ";
    std::cin >> direction;

    if (length <= 0) {
        std::cout << "Довжина має бути додатною.\n";
        return 1;
    }

    if (direction == "горизонтальна") {
        for (int i = 0; i < length; ++i) {
            std::cout << symbol;
        }
        std::cout << '\n';
    }
    else if (direction == "вертикальна") {
        for (int i = 0; i < length; ++i) {
            std::cout << symbol << '\n';
        }
    }
    else {
        std::cout << "Невідомий напрямок лінії.\n";
        return 1;
    }

    return 0;
}
//7
#include <iostream>

bool isPalindrome(int n) {
    int original = n;
    int reversed = 0;
    while (n > 0) {
        reversed = reversed * 10 + (n % 10);
        n /= 10;
    }
    return original == reversed;
}

int main() {
    int N;
    std::cout << "Введіть число N: ";
    std::cin >> N;

    if (N < 1) {
        std::cout << "N має бути не меншим за 1.\n";
        return 1;
    }

    bool first = true;
    for (int i = 1; i <= N; ++i) {
        if (isPalindrome(i)) {
            if (!first) std::cout << ", ";
            std::cout << i;
            first = false;
        }
    }
    std::cout << '\n';

    return 0;
}
                                                                                                      //22.11.26 практика
 
#include <iostream>
#include <unordered_map>
#include <vector>

int main() {
    int n;
    std::cout << "Введіть розмір масиву: ";
    std::cin >> n;

    if (n <= 0) {
        std::cout << "Розмір масиву має бути додатним.\n";
        return 1;
    }

    std::vector<int> arr(n);
    std::unordered_map<int, int> freq;

    std::cout << "Введіть елементи масиву:\n";
    for (int i = 0; i < n; ++i) {
        std::cin >> arr[i];
        ++freq[arr[i]];
    }

    int even_count = 0;
    int odd_count = 0;
    for (int x : arr) {
        if (x % 2 == 0) {
            ++even_count;
        }
        else {
            ++odd_count;
        }
    }

    int unique_count = 0;
    for (const auto& [value, count] : freq) {
        if (count == 1) {
            ++unique_count;
        }
    }

    std::cout << "Парних елементів: " << even_count << '\n';
    std::cout << "Непарних елементів: " << odd_count << '\n';
    std::cout << "Унікальних елементів: " << unique_count << '\n';

    return 0;
}
//2
#include <iostream>
#include <vector>

int main() {
    int n;
    std::cout << "Введіть розмір масиву: ";
    std::cin >> n;

    if (n <= 0) {
        std::cout << "Розмір масиву має бути додатним.\n";
        return 1;
    }

    std::vector<int> arr(n);
    std::cout << "Введіть елементи масиву:\n";
    for (int i = 0; i < n; ++i) {
        std::cin >> arr[i];
    }

    int limit;
    std::cout << "Введіть число для порівняння: ";
    std::cin >> limit;

    int less_count = 0;
    for (int x : arr) {
        if (x < limit) {
            ++less_count;
        }
    }

    std::cout << "Кількість елементів, менших за " << limit << ": " << less_count << '\n';

    return 0;
}
//3
#include <iostream>
#include <vector>

int main() {
    int n;
    std::cout << "Введіть розмір масиву: ";
    std::cin >> n;

    if (n < 0) {
        std::cout << "Розмір масиву не може бути від'ємним.\n";
        return 1;
    }

    std::vector<int> arr(n);
    std::cout << "Введіть елементи масиву:\n";
    for (int i = 0; i < n; ++i) {
        std::cin >> arr[i];
    }

    int a, b, c;
    std::cout << "Введіть три числа послідовності: ";
    std::cin >> a >> b >> c;

    int matches = 0;
    if (n >= 3) {
        for (int i = 0; i <= n - 3; ++i) {
            if (arr[i] == a && arr[i + 1] == b && arr[i + 2] == c) {
                ++matches;
            }
        }
    }

    std::cout << "Кількість повторень послідовності: " << matches << '\n';

    return 0;
}
//4
#include <iostream>
#include <unordered_set>
#include <vector>

int main() {
    int m, n;
    std::cout << "Введіть розмір першого масиву (M): ";
    std::cin >> m;
    std::vector<int> a(m);
    std::cout << "Введіть елементи першого масиву:\n";
    for (int i = 0; i < m; ++i) {
        std::cin >> a[i];
    }

    std::cout << "Введіть розмір другого масиву (N): ";
    std::cin >> n;
    std::vector<int> b(n);
    std::cout << "Введіть елементи другого масиву:\n";
    for (int i = 0; i < n; ++i) {
        std::cin >> b[i];
    }

    std::unordered_set<int> in_a(a.begin(), a.end());
    std::unordered_set<int> added;
    std::vector<int> common;

    for (int x : b) {
        if (in_a.contains(x) && !added.contains(x)) {
            common.push_back(x);
            added.insert(x);
        }
    }

    std::cout << "Спільні елементи без повторень: ";
    for (size_t i = 0; i < common.size(); ++i) {
        if (i > 0) std::cout << ' ';
        std::cout << common[i];
    }
    std::cout << '\n';

    return 0;
}
//5
#include <algorithm>
#include <iostream>
#include <string>

int main() {
    std::string sentence;
    std::cout << "Введіть речення: ";
    std::getline(std::cin >> std::ws, sentence);

    size_t i = 0;
    while (i < sentence.size()) {
        if (sentence[i] == ' ') {
            ++i;
            continue;
        }
        size_t start = i;
        while (i < sentence.size() && sentence[i] != ' ') {
            ++i;
        }
        std::reverse(sentence.begin() + start, sentence.begin() + i);
    }

    std::cout << "Результат: " << sentence << '\n';

    return 0;
}
                                                                                                              //22.11.26 samostiyna 
//1
#include <iostream>
#include <iomanip>
#include <random>
#include <algorithm>

int main() {
    constexpr int rows = 5;
    constexpr int cols = 5;
    constexpr int total = rows * cols;

    int grid[rows][cols];

    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<int> dist(-100, 100);

    int min_val = 101;
    int max_val = -101;
    int min_flat_idx = 0;
    int max_flat_idx = 0;

    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < cols; ++c) {
            int val = dist(gen);
            grid[r][c] = val;
            int flat_idx = r * cols + c;

            if (val < min_val) {
                min_val = val;
                min_flat_idx = flat_idx;
            }
            if (val > max_val) {
                max_val = val;
                max_flat_idx = flat_idx;
            }
        }
    }

    std::cout << "Масив 5x5:\n";
    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < cols; ++c) {
            std::cout << std::setw(5) << grid[r][c];
        }
        std::cout << '\n';
    }

    int start_idx = std::min(min_flat_idx, max_flat_idx) + 1;
    int end_idx = std::max(min_flat_idx, max_flat_idx);

    long long sum_between = 0;
    for (int idx = start_idx; idx < end_idx; ++idx) {
        int r = idx / cols;
        int c = idx % cols;
        sum_between += grid[r][c];
    }

    std::cout << "\nМінімум: " << min_val
        << " (позиція [" << (min_flat_idx / cols) << "][" << (min_flat_idx % cols) << "])\n";
    std::cout << "Максимум: " << max_val
        << " (позиція [" << (max_flat_idx / cols) << "][" << (max_flat_idx % cols) << "])\n";
    std::cout << "Сума елементів між мінімумом і максимумом: " << sum_between << '\n';

    return 0;
}
//2
#include <iostream>
#include <string>
#include <cctype>

int main() {
    std::string expr;
    std::cout << "Введіть арифметичний вираз (+ та -): ";
    std::getline(std::cin >> std::ws, expr);

    long long result = 0;
    long long current_num = 0;
    int sign = 1;
    bool has_number = false;

    size_t i = 0;
    while (i < expr.size()) {
        if (std::isspace(static_cast<unsigned char>(expr[i]))) {
            ++i;
            continue;
        }

        if (expr[i] == '+' || expr[i] == '-') {
            if (has_number) {
                result += sign * current_num;
                current_num = 0;
                has_number = false;
            }
            sign = (expr[i] == '+') ? 1 : -1;
            ++i;
        }
        else if (std::isdigit(static_cast<unsigned char>(expr[i]))) {
            current_num = 0;
            while (i < expr.size() && std::isdigit(static_cast<unsigned char>(expr[i]))) {
                current_num = current_num * 10 + (expr[i] - '0');
                ++i;
            }
            has_number = true;
        }
        else {
            std::cout << "Помилка: недопустимий символ '" << expr[i] << "'.\n";
            return 1;
        }
    }

    if (has_number) {
        result += sign * current_num;
    }
    else {
        std::cout << "Помилка: у виразі відсутні числа.\n";
        return 1;
    }

    std::cout << "Результат: " << result << '\n';

    return 0;
}
//3
#include <iostream>
#include <string>
#include <cctype>

bool isWordChar(unsigned char c) {
    return std::isalnum(c) || c == '_' || c >= 128;
}

int main() {
    std::string text;
    std::cout << "Введіть текст (завершіть ввід порожнім рядком):\n";

    std::string line;
    bool first_line = true;
    while (std::getline(std::cin, line)) {
        if (line.empty()) {
            break;
        }
        if (!first_line) {
            text += '\n';
        }
        text += line;
        first_line = false;
    }

    std::string forbidden;
    std::cout << "Введіть неприпустиме слово: ";
    std::cin >> forbidden;

    if (forbidden.empty()) {
        std::cout << "Неприпустиме слово не може бути порожнім.\n";
        return 1;
    }

    int replacements = 0;
    std::string stars(forbidden.size(), '*');
    size_t pos = 0;

    while ((pos = text.find(forbidden, pos)) != std::string::npos) {
        bool left_ok = (pos == 0) ||
            !isWordChar(static_cast<unsigned char>(text[pos - 1]));
        size_t after_idx = pos + forbidden.size();
        bool right_ok = (after_idx == text.size()) ||
            !isWordChar(static_cast<unsigned char>(text[after_idx]));

        if (left_ok && right_ok) {
            text.replace(pos, forbidden.size(), stars);
            ++replacements;
            pos += stars.size();
        }
        else {
            pos += forbidden.size();
        }
    }

    std::cout << "\nРезультат роботи:\n" << text << '\n';
    std::cout << "\nСтатистика:\n"
        << replacements << " заміни слова " << forbidden << ".\n";

    return 0;
}