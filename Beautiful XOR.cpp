#include <iostream>
#include <cmath>  // For potential bit manipulation, though not directly used here

int main() {
    int t;
    std::cin >> t;  // Read the number of test cases
    while (t--) {
        unsigned int a, b;
        std::cin >> a >> b;

        if ((b & ~a) != 0) {  // Check if b has bits not present in a
            std::cout << -1 << std::endl;  // Impossible
        } else if (a == b) {  // a is already equal to b
            std::cout << 0 << std::endl;  // No operations needed
        } else {
            unsigned int x = a ^ b;  // Compute the XOR difference
            if (x <= a) {  // If x is <= current a, one operation
                std::cout << 1 << std::endl;
                std::cout << x << std::endl;
            } else {  // Need two operations
                // Get the mask for bits up to the highest set bit in a
                int highest_bit = 31 - __builtin_clz(a);  // __builtin_clz counts leading zeros
                unsigned int mask = (1 << highest_bit) - 1;  // Mask for lower bits
                unsigned int y = x & mask;  // First value to XOR (ensures y <= a)
                unsigned int next_x = (a ^ y) ^ b;  // Second value to XOR
                std::cout << 2 << std::endl;  // Two operations
                std::cout << y << " " << next_x << std::endl;  // Output the values
            }
        }
    }
    return 0;
}
