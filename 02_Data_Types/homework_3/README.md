# Homework 3: Even and Odd Places Sum 🧮

## 📝 Description
A C++ console application that reads **8 space-separated integers** from the user, then calculates and prints:
1. The sum of the numbers in the **even places** (2nd, 4th, 6th, 8th).
2. The sum of the numbers in the **odd places** (1st, 3rd, 5th, 7th).

## 🎯 Example
**Input:**
```text
11 2 7 9 12 -8 3 -1
```

**Output:**
```text
2 33
```

**Explanation:**
- **Even places sum:** `2 + 9 + (-8) + (-1) = 2`
- **Odd places sum:** `11 + 7 + 12 + 3 = 33`

---

## 🏗️ Architecture & Key Takeaways

1. **Position vs. Value (The "Place" Trap):**
   We do **not** check whether the number itself is even or odd (e.g., using `% 2`). The problem asks for the **position** of each input:
   - `11` is in the **1st place** (odd position).
   - `2` is in the **2nd place** (even position).

2. **Data Types (`int`):**
   Used `int` for all 8 inputs and both sum variables since the problem works with positive, negative, and zero integers.

3. **Input Chaining (`>>`) & Avoiding Garbage Values:**
   Multiple inputs in `cin` must be chained with `>>` (`cin >> n1 >> n2 ...`), not commas `,`. Using commas leaves the remaining variables uninitialized, causing C++ to read random **Garbage Values** from memory.

4. **Output Formatting:**
   Prints the **even-position sum first**, followed by a space `" "`, then the **odd-position sum** to match the required format.

---

## 💻 My Solution (`homework3.cpp`)

```cpp
#include <iostream>
using namespace std;

int main()
{
    int n1, n2, n3, n4, n5, n6, n7, n8;
    int evenNum, oddNum;

    cout << "Enter the numbers: ";
    cin >> n1 >> n2 >> n3 >> n4 >> n5 >> n6 >> n7 >> n8;

    evenNum = n2 + n4 + n6 + n8;
    oddNum = n1 + n3 + n5 + n7;

    cout << evenNum << " " << oddNum << endl;

    return 0;
}
```

---

## ⚙️ How to Compile & Run

```bash
g++ homework3.cpp -o homework3
./homework3
```

---

## 🖥️ Sample Output

```text
Enter the numbers: 10 -5 4 8 -3 0 7 -2
1 18
```