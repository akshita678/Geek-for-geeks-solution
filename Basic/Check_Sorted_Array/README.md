# [Check if Array is Sorted](https://www.geeksforgeeks.org/problems/check-if-an-array-is-sorted0701/1)

**Platform:** GeeksforGeeks  
**Difficulty:** Easy  
**Topic:** Arrays  
**Language:** C++  

---

## 🧩 Problem Statement
We are given a list of numbers (an array `arr`). Our job is to check if the numbers are arranged from **smallest to largest**. 
## Approach to handle the problem
* If every number is equal to or bigger than the number before it, return `true`.
* Otherwise, return `false`.

**Examples:**
* **Input:** `arr = [10, 20, 30, 40, 50]` → **Output:** `true` (Numbers go up in order)
* **Input:** `arr = [1, 2, 2, 3]` → **Output:** `true` (Same numbers next to each other are allowed)
* **Input:** `arr = [90, 80, 100, 70]` → **Output:** `false` (`80` is smaller than `90`)

---

## 💡 How It Works (Intuition)
Imagine reading numbers from left to right. A list is sorted if **no number is smaller than the number right before it**.

1. Start checking from the **second number** (`index 1`) so there is always a previous number to compare with.
2. Compare the current number `arr[i]` with the previous number `arr[i - 1]`.
3. If the current number is smaller (`arr[i] < arr[i - 1]`), the order is broken—stop immediately and return `false`.
4. If you reach the end of the array without finding any problem, return `true`.

* **Special Cases Covered:**
  * **Only 1 number (`[5]`):** Nothing to compare, so it is already sorted (`true`).
  * **Empty list (`[]`):** Nothing is out of order, so it returns `true`.
  * **Repeated numbers (`[2, 2]`):** `2` is not smaller than `2`, so it passes (`true`).

---

## 📝 Step-by-Step Dry Run
Let's trace the code with **`arr = [10, 20, 15, 30]`**:

* **Step 1 (`i = 1`):**  
  Current number = `20`, Previous number = `10`.  
  Is `20 < 10`? **No.** Everything looks good so far, move to the next number.

* **Step 2 (`i = 2`):**  
  Current number = `15`, Previous number = `20`.  
  Is `15 < 20`? **Yes!** The numbers went down instead of up. Stop and return `false`.

---

## 💻 Code (C++)

```cpp
class Solution {
  public:
    bool isSorted(vector<int>& arr) {
        // Start from index 1 (the second element)
        for (int i = 1; i < arr.size(); i++) {
            // If the current number is smaller than the previous one, it's not sorted
            if (arr[i] < arr[i - 1]) {
                return false;
            }
        }
        // All numbers were in order
        return true;
    }
};
```

---

## ⏱️ Time & Space Complexity
* **Time Complexity:** `O(N)` — We check each element in the array at most once (`N` is the size of the array).
* **Space Complexity:** `O(1)` — We don't create any new arrays or lists; we only use one loop counter `i`.

---

## ⚠️ Common Mistakes & What I Learned

1. **Going Out of Bounds with `arr[i + 1]`:**  
   If you start at `i = 0` and compare `arr[i]` with the *next* element `arr[i + 1]`, the loop will crash on the very last element because there is no "next" element after the end of the array.  
   * **Example (`arr = [10, 20, 30]`, last valid index is `2`):**
     * ❌ **Wrong:** Looping up to `i < 3` and checking `arr[i + 1]`. When `i = 2`, it tries to read `arr[3]`, which doesn't exist (**Crash!**).
     * ✅ **Right:** Start at `i = 1` and look backward at `arr[i - 1]`. On the last step (`i = 2`), it safely compares `arr[2]` (`30`) with `arr[1]` (`20`).

2. **Failing on Duplicate Numbers (`<` vs. `<=`):**  
   In coding problems, "sorted" allows equal numbers next to each other (like `[1, 2, 2, 3]`). Using `<=` treats equal numbers as an error.
   * **Example (`arr = [1, 2, 2, 3]`):**
     * ❌ **Wrong (`if (arr[i] <= arr[i - 1])`):** At `i = 2`, `2 <= 2` is true, so it wrongly returns `false`.
     * ✅ **Right (`if (arr[i] < arr[i - 1])`):** At `i = 2`, `2 < 2` is false, so equal numbers are accepted and it returns `true`.
