#include <iostream>
#include <algorithm>
using namespace std;

class Solution {
    public:
        int climbStairs(int n) {
            if(n <= 2) {
                return n;
            }
            int first = 1, second = 2;
            for(int i = 3; i <= n; i++) {
                int current = first + second;
                first = second;
                second = current;
            }
            return second;
        }
};

// Example usage:
int main() {
    cout << "Climbing Stairs Problem: " << endl;
    Solution solution1;
    int n1 = 2;
    int result1 = solution1.climbStairs(n1);
    cout << "Number of ways to climb " << n1 << " stairs: " << result1 << endl;

    Solution solution2;
    int n2 = 3;
    int result2 = solution2.climbStairs(n2);
    cout << "Number of ways to climb " << n2 << " stairs: " << result2 << endl;

    return 0;
}