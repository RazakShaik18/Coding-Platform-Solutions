# Generate Fibonacci Sequence

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Write a generator function that returns a generator object which yields the  **fibonacci sequence**.

The  **fibonacci sequence**  is defined by the relation `Xn = Xn-1 + Xn-2`.

The first few numbers of the series are `0, 1, 1, 2, 3, 5, 8, 13`.

 

 **Example 1:** 

```
Input: callCount = 5
Output: [0,1,1,2,3]
Explanation:
const gen = fibGenerator();
gen.next().value; // 0
gen.next().value; // 1
gen.next().value; // 1
gen.next().value; // 2
gen.next().value; // 3

```

 **Example 2:** 

```
Input: callCount = 0
Output: []
Explanation: gen.next() is never called so nothing is outputted

```

 

 **Constraints:** 

- `0 <= callCount <= 50`

## Solution

**Language:** JavaScript  
**Runtime:** 58 ms (beats 5.17%)  
**Memory:** 56.1 MB (beats 46.49%)  
**Submitted:** 2026-12-26T17:00:01.103Z  

```js

/**
 * @return {Generator<number>}
 */
var fibGenerator = function*() {
    let a = 0;
    let b = 1;

    while (true) {
        yield a;

        let next = a + b;
        a = b;
        b = next;
    }
};


/**
 * const gen = fibGenerator();
 * gen.next().value; // 0
 * gen.next().value; // 1
 */
```

---

[View on LeetCode](https://leetcode.com/problems/generate-fibonacci-sequence/)