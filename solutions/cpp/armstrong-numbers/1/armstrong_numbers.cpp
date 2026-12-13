#include "armstrong_numbers.h"
#include <cmath>
#include <numeric>
#include <vector>

namespace armstrong_numbers {

bool is_armstrong_number(int number) {
    if (number < 0) {
        return false;
    }

    std::vector<int> digits;
    int temp = number;

    
    do {
        digits.push_back(temp % 10);
        temp /= 10;
    } while (temp != 0);

    int num_digits = digits.size();
    int sum = 0;

    
    for (int digit : digits) {
        sum += static_cast<int>(std::round(std::pow(digit, num_digits)));
    }

    return sum == number;
}

} // namespace armstrong_numbers

