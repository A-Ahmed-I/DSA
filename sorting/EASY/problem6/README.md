# Redistribute Characters to Make All Strings Equal

## Problem Description

You are given an array of strings `words`.

In one operation:

- Pick two distinct indices `i` and `j`
- Move **any character** from `words[i]` to **any position** in `words[j]`

Your goal is to determine:

> Can you make **all strings equal** after any number of operations?

Return `true` if possible, otherwise `false`.

[Original Problem](https://neetcode.io/problems/redistribute-characters-to-make-all-strings-equal/question)

---

## Key Idea

Since you can move characters freely between strings:

The only thing that matters is the **total count of each character**

For all strings to become equal:

- Each character must be **evenly distributed** across all strings

That means:

```id="y3b1hx"
frequency[char] % number_of_strings == 0
```

---

## Approach

1. Count frequency of each character across all strings
2. Get number of strings `n`
3. Check:
   - If any character frequency is NOT divisible by `n` → return `false`

4. Otherwise → return `true`

---

## ⏱Complexity

- Time Complexity: **O(n \* m)**
  - `n` = number of words
  - `m` = average length of each word

- Space Complexity: **O(1)** (fixed array of size 26)

---

## Examples

### Example 1

Input:

```id="q2k8wz"
words = ["abc","aabc","bc"]
```

Output:

```id="pn7k1e"
true
```

---

### Example 2

Input:

```id="2lqz9s"
words = ["ab","a"]
```

Output:

```id="0g5p3f"
false
```
