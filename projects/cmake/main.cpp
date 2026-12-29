#include <iostream>
#include <cstring>

int main() {
    unsigned char data[] = {
        0x79, 0x84, 0x89, 0x00, 0x00, 0x00, 0x00, 0x00,
        0xB4, 0x00, 0x74, 0xFF, 0x00, 0x00, 0xF0, 0x40,
        0x00, 0x00, 0x82, 0xC1,
    };

    const long long* p_ll = reinterpret_cast<const long long*>(data + 0);
    long long value_ll;
    std::memcpy(&value_ll, p_ll, sizeof(long long));

    const short* p_s1 = reinterpret_cast<const short*>(data + 8);
    short value_s1;
    std::memcpy(&value_s1, p_s1, sizeof(short));

    const short* p_s2 = reinterpret_cast<const short*>(data + 10);
    short value_s2;
    std::memcpy(&value_s2, p_s2, sizeof(short));

    const float* p_f1 = reinterpret_cast<const float*>(data + 12);
    float value_f1;
    std::memcpy(&value_f1, p_f1, sizeof(float));

    const float* p_f2 = reinterpret_cast<const float*>(data + 16);
    float value_f2;
    std::memcpy(&value_f2, p_f2, sizeof(float));

    std::cout << "long long: " << value_ll << "\n";
    std::cout << "short #1:  " << value_s1 << "\n";
    std::cout << "short #2:  " << value_s2 << "\n";
    std::cout << "float #1:  " << value_f1 << "\n";
    std::cout << "float #2:  " << value_f2 << "\n";

    return 0;
}