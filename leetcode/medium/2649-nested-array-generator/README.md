# Nested Array Generator

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a  **multi-dimensional array** of integers, return a generator object which yields integers in the same order as  **inorder traversal**.

A  **multi-dimensional array**  is a recursive data structure that contains both integers and other  **multi-dimensional arrays**.

 **inorder traversal**  iterates over each array from left to right, yielding any integers it encounters or applying  **inorder traversal**  to any arrays it encounters.

 

 **Example 1:** 

```
Input: arr = [[[6]],[1,3],[]]
Output: [6,1,3]
Explanation:
const generator = inorderTraversal(arr);
generator.next().value; // 6
generator.next().value; // 1
generator.next().value; // 3
generator.next().done; // true

```

 **Example 2:** 

```
Input: arr = []
Output: []
Explanation: There are no integers so the generator doesn't yield anything.

```

 

 **Constraints:** 

- `0 <= arr.flat().length <= 105`
- `0 <= arr.flat()[i] <= 105`
- `maxNestingDepth <= 105`

 

 **Can you solve this without creating a new flattened version of the array?**

## Solution

**Language:** JavaScript  
**Runtime:** 174 ms (beats 36.15%)  
**Memory:** 101.3 MB (beats 5.72%)  
**Submitted:** 2026-12-31T17:55:42.422Z  

```js

/**
 * @param {Array} arr
 * @return {Generator}
 */
var inorderTraversal = function*(arr) {
    for (let item of arr) {
        if (Array.isArray(item)) {
            yield* inorderTraversal(item);
        } else {
            yield item;
        }
    }
};

/**
 * const gen = inorderTraversal([1, [2, 3]]);
 * gen.next().value; // 1
 * gen.next().value; // 2
 * gen.next().value; // 3
 */
```

---

[View on LeetCode](https://leetcode.com/problems/nested-array-generator/)