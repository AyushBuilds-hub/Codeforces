# Codeforces 231A – Team

**Platform:** Codeforces  
**Problem ID:** 231A  
**Problem Name:** Team  
**Language:** C++17  
**Difficulty:** 800 (Beginner)

## 1. Problem Statement

Three friends, Petya, Vasya, and Tonya, are working together to solve programming problems.

Before solving each problem, they discuss it. Each friend gives their opinion:
- `1` means the friend is sure about the solution.
- `0` means the friend is not sure about the solution.

They decide to solve a problem only when at least two out of the three friends are sure about the solution.

Given `n` problems and the opinions of all three friends for each problem, find the total number of problems they will solve.

## 2. Approach / Thought Process

My approach is to check each problem individually and count how many problems satisfy the given condition.

1. First, take the number of problems `n` as input.
2. Initialize a variable `count = 0` to keep track of the number of problems the team will solve.
3. Use a `for` loop to process all `n` problems.
4. For every problem, take three inputs: `a`, `b`, and `c`, representing the opinions of the three friends.
5. Add the three values: `a + b + c`.
6. If the sum is greater than or equal to `2`, at least two friends are sure about the solution. Therefore, increment `count` by one.
7. After checking all problems, print the final value of `count`.

## 3. Key Observation

Since each friend's opinion is represented by either `0` or `1`, adding all three values gives the number of friends who are sure.

Therefore:

- Sum = 0 → Nobody is sure.
- Sum = 1 → Only one friend is sure.
- Sum = 2 → Two friends are sure.
- Sum = 3 → All three friends are sure.

The team solves the problem whenever:

`a + b + c >= 2`

## 4. C++ Solution

```cpp
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int count = 0;

    for (int i = 0; i < n; i++) {
        int a, b, c;
        cin >> a >> b >> c;

        if (a + b + c >= 2) {
            count++;
        }
    }

    cout << count;

    return 0;
}
```

## 5. Complexity Analysis

**Time Complexity: O(n)**

We process each problem exactly once using a loop. Each iteration performs a constant number of operations.

**Space Complexity: O(1)**

We use only a fixed number of variables (`n`, `count`, `a`, `b`, and `c`), regardless of the number of problems.

## 6. Concepts Practised

- Basic Input/Output in C++
- For Loops
- If-Else Conditional Statements
- Variables and Counters
- Basic Time and Space Complexity Analysis

## 7. Learning Outcome

This problem helped me understand how to use conditional statements inside loops and maintain a running count based on a given condition.