#include <iostream>


bool isPrime(int n) {
    if (n <= 1) {
        return false;
    }

    for (int i = 2; i * i <= n; ++i) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}


int main() {

    int n = 0;
    std::cout << "Enter a number" << std::endl;
    std::cin >> n;


    if (n % 2 == 0) {
        std::cout << "Even" << std::endl;
    }
    else {
        std::cout << "Odd" << std::endl;
    }


    if (isPrime(n)) {
        std::cout << "Prime" << std::endl;
    }
    else {
        std::cout << "Composite" << std::endl;
    }

    while (n > 0) {
        std::cout << n % 10 << " ";
        n /= 10;
    }





    return 0;
}
