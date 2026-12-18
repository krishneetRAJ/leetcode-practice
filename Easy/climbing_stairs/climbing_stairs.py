from typing import List, Optional

def climbStairs(n: int) -> int:
    if n <= 2:
        return n # Base cases: 1 way to climb 1 stair, 2 ways to climb 2 stairs
    first = 1 # Ways to climb 1 stair
    second = 2 # Ways to climb 2 stairs
    for i in range(3, n+1): #We start at 3 because we already know the ways to climb 1 and 2 stairs
        current = first + second # The number of ways to climb to the current stair is the sum of the ways to climb to the two previous stairs
        first = second # Move the second stair count to first
        second = current # Move the current stair count to second
    return second # Return the number of ways to climb n stairs

if __name__ == "__main__":
    print("Testing climbStairs function:")
    print("For the input 2, the output is:", climbStairs(2)) #Output: 2
    print("For the input 3, the output is:", climbStairs(3)) #Output: 3