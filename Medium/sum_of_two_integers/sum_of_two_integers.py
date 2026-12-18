from typing import List, Optional

def getSum(a: int, b: int) -> int:
    mask = 0xFFFFFFFF # Define a mask to simulate 32-bit integer overflow
    while b != 0:
        a, b = (a ^ b) & mask, ((a & b) << 1) & mask # Calculate sum and carry
    if a > 0x7FFFFFFF: # If a is greater than the max positive 32-bit integer
        a = ~(a ^ mask) # Convert to negative number using two's complement
    return a # Return the final sum

if __name__ == "__main__":
    print("Testing getSum function:")
    print("For the input (1, 2), the output is:", getSum(1, 2)) #Output: 3
    print("For the input (2, 3), the output is:", getSum(2, 3)) #Output: 5

