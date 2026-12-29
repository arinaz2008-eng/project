#include <iostream>

namespace mathUtils {
    int maxOfThree(int first, int second, int third) {
        int max = first;
        if (second > max) max = second;
        if (third > max) max = third;
        return max;
    }
}

int main() {
    int a, b, c;
    std::cout << "enter: ";
    std::cin >> a >> b >> c;

    std::cout << "max: " << mathUtils::maxOfThree(a, b, c) << std::endl;

    return 0;
}
