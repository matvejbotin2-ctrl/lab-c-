#include <iostream>

int main() {
    unsigned char data[] = {
        0x39, 0x39, 0x3D, 0x00, 0x00, 0x00, 0x00, 0x00,
        0x00, 0x00, 0x20, 0x40, 0x00, 0x00, 0xC8, 0xC0,
        0x82, 0x00, 0x8D, 0xFF,
    };


    long long num1 = *reinterpret_cast<const long long*>(data);
    float num2     = *reinterpret_cast<const float*>(data + 8);
    float num3     = *reinterpret_cast<const float*>(data + 12);
    short num4     = *reinterpret_cast<const short*>(data + 16);
    short num5     = *reinterpret_cast<const short*>(data + 18);

    std::cout << num1 << "\n";
    std::cout << num2 << "\n";
    std::cout << num3 << "\n";
    std::cout << num4 << "\n";
    std::cout << num5 << "\n";

    return 0;
}