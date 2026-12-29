#include <iostream>
#include <limits>

int main() {
    std::cout << "=== INTEGER TYPES ===" << std::endl;

    std::cout << "short" << std::endl;
    std::cout << "  Size: " << sizeof(short) << " bytes" << std::endl;
    std::cout << "  Min: " << std::numeric_limits<short>::min() << std::endl;
    std::cout << "  Max: " << std::numeric_limits<short>::max() << std::endl << std::endl;

    std::cout << "int" << std::endl;
    std::cout << "  Size: " << sizeof(int) << " bytes" << std::endl;
    std::cout << "  Min: " << std::numeric_limits<int>::min() << std::endl;
    std::cout << "  Max: " << std::numeric_limits<int>::max() << std::endl << std::endl;

    std::cout << "long long" << std::endl;
    std::cout << "  Size: " << sizeof(long long) << " bytes" << std::endl;
    std::cout << "  Min: " << std::numeric_limits<long long>::min() << std::endl;
    std::cout << "  Max: " << std::numeric_limits<long long>::max() << std::endl << std::endl;

    std::cout << "unsigned short" << std::endl;
    std::cout << "  Size: " << sizeof(unsigned short) << " bytes" << std::endl;
    std::cout << "  Min: " << std::numeric_limits<unsigned short>::min() << std::endl;
    std::cout << "  Max: " << std::numeric_limits<unsigned short>::max() << std::endl << std::endl;

    std::cout << "unsigned int" << std::endl;
    std::cout << "  Size: " << sizeof(unsigned int) << " bytes" << std::endl;
    std::cout << "  Min: " << 0 << std::endl;
    std::cout << "  Max: " << std::numeric_limits<unsigned int>::max() << std::endl << std::endl;

    std::cout << "unsigned long long" << std::endl;
    std::cout << "  Size: " << sizeof(unsigned long long) << " bytes" << std::endl;
    std::cout << "  Min: " << 0 << std::endl;
    std::cout << "  Max: " << std::numeric_limits<unsigned long long>::max() << std::endl << std::endl;

    std::cout << "=== CHARACTER TYPE ===" << std::endl;

    std::cout << "char" << std::endl;
    std::cout << "  Size: " << sizeof(char) << " bytes" << std::endl;
    std::cout << "  Min: " << static_cast<int>(std::numeric_limits<char>::min()) << std::endl;
    std::cout << "  Max: " << static_cast<int>(std::numeric_limits<char>::max()) << std::endl << std::endl;

    std::cout << "=== FLOATING-POINT TYPES ===" << std::endl;

    std::cout << "float" << std::endl;
    std::cout << "  Size: " << sizeof(float) << " bytes" << std::endl;
    std::cout << "  Min: " << std::numeric_limits<float>::lowest() << std::endl;
    std::cout << "  Max: " << std::numeric_limits<float>::max() << std::endl << std::endl;

    std::cout << "double" << std::endl;
    std::cout << "  Size: " << sizeof(double) << " bytes" << std::endl;
    std::cout << "  Min: " << std::numeric_limits<double>::lowest() << std::endl;
    std::cout << "  Max: " << std::numeric_limits<double>::max() << std::endl << std::endl;

    std::cout << "long double" << std::endl;
    std::cout << "  Size: " << sizeof(long double) << " bytes" << std::endl;
    std::cout << "  Min: " << std::numeric_limits<long double>::lowest() << std::endl;
    std::cout << "  Max: " << std::numeric_limits<long double>::max() << std::endl << std::endl;

    std::cout << "=== BOOLEAN TYPE ===" << std::endl;

    std::cout << "bool" << std::endl;
    std::cout << "  Size: " << sizeof(bool) << " bytes" << std::endl;
    std::cout << "  Values: 0 (false) or 1 (true)" << std::endl << std::endl;

    int a = 13;
    int b = 2;

    // 1'000'000
    long long r = 1'000'000;

    std::cout << r * r << std::endl;
        
    

    std::cout << a + b << std::endl;
    std::cout << a - b << std::endl;
    std::cout << static_cast<long long> (a) * b << std::endl;
    std::cout << a / b << std::endl;
    std::cout << a % b << std::endl << std::endl;

    float c = 11.f;
    float d = 4.f;

    std::cout << c / d << std::endl << std::endl;

    bool m = true;
    bool n = false;

    std::cout << (m && n) << std::endl;
    std::cout << (m || n) << std::endl;
    std::cout << (!n) << std::endl << std::endl;

    std::cout << (a == b) << std::endl;
    std::cout << (a != b) << std::endl;
    std::cout << (a < b) << std::endl;
    std::cout << (a > b) << std::endl;

    return 0;
}
