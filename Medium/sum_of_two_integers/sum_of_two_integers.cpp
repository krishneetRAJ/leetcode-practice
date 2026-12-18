#include <vector>
#include <iostream>
using namespace std;

class Solution {
    public:
        int getSum(int a, int b) {
            while(b != 0) {
                unsigned int carry = (unsigned int)(a & b) << 1; // Calculate carry
                a = a ^ b; // Sum without carry
                b = carry; 
            }
            return a;
        }
};

// Example usage:
int main() {
    Solution solution1;
    int a1 = 1, b1 = 2;
    int result1 = solution1.getSum(a1, b1);
    cout << "Sum of " << a1 << " and " << b1 << " is: " << result1 << endl;

    Solution solution2;
    int a2 = 2, b2 = 3;
    int result2 = solution2.getSum(a2, b2);
    cout << "Sum of " << a2 << " and " << b2 << " is: " << result2 << endl;

    return 0;
}