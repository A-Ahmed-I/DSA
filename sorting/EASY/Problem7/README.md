# Set Mismatch

## Problem Description

You have a set of integers `s`, which originally contains all the numbers from `1` to `n`.

Unfortunately, due to some error, one of the numbers in `s` got duplicated to another number in the set, which results in repetition of one number and loss of another number.

You are given an integer array `nums` representing the data status of this set after the error.

Find the number that occurs twice and the number that is missing and return them in the form of an array.

[Original Problem](https://neetcode.io/problems/set-mismatch/question)

---

## Key Idea

The original set should contain every number from `1` to `n` exactly once.

So if we compare:

- the expected sum of `1..n`
- the actual sum of the current array

we can detect the mismatch caused by:

- one duplicated number increasing the total sum
- one missing number decreasing the total sum

A hash set also helps us identify the duplicated value immediately.

---

## Approach

1. Compute the expected sum:
   - `expectedSum = n * (n + 1) / 2`
2. Traverse the array while keeping:
   - `totalSum` of all values
   - a `seen` set to detect duplicates
3. If a value appears again, store it as the duplicate.
4. After the loop:
   - `missing = expectedSum - (totalSum - duplicate)`
5. Return `[duplicate, missing]`

---

## Complexity

- Time Complexity: **O(n)**
- Space Complexity: **O(n)**

This works efficiently because each number is processed once and we store seen values in a set.

---

## Examples

### Example 1

Input:

```python
nums = [1, 2, 2, 4]
```

Output:

```python
[2, 3]
```

---

### Example 2

Input:

```python
nums = [1, 1]
```

Output:

```python
[1, 2]
```

---

## Constraints

- `2 <= nums.length <= 10,000`
- `1 <= nums[i] <= 10,000`
