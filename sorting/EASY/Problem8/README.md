# Intersection of Two Arrays

## Problem Description

Given two integer arrays `nums1` and `nums2`, return an array of their intersection.

Each element in the result must be unique, and you may return the result in any order.

> The intersection of two arrays is defined as the set of elements that are present in both arrays.

[Original Problem](https://neetcode.io/problems/intersection-of-two-arrays/question)

---

## Key Idea

We only care about values that appear in both arrays, and each value should appear once in the answer.

A simple way to do this is:

- store all elements of one array in a set
- iterate through the second array
- add values that are already in the first set
- ensure duplicates are not repeated

---

## Approach

1. Create a `set` from `nums1`
2. Traverse `nums2`
3. If an element is in the set and not already added to the result, add it
4. Return the result list

---

## Complexity

- Time Complexity: **O(n + m)**
  - `n` = length of `nums1`
  - `m` = length of `nums2`
- Space Complexity: **O(n)**
  - for the set storing elements from `nums1`

---

## Examples

### Example 1

Input:

```python
nums1 = [1, 2, 2, 1]
nums2 = [2, 2]
```

Output:

```python
[2]
```

---

### Example 2

Input:

```python
nums1 = [4, 9, 5]
nums2 = [9, 4, 9, 8, 4]
```

Output:

```python
[9, 4]
```

Explanation: `[4, 9]` is also accepted.

---

## Constraints

- `1 <= nums1.length, nums2.length <= 1000`
- `0 <= nums1[i], nums2[i] <= 1000`
