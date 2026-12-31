# Find Emotionally Consistent Users

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Table: `reactions`

```
+--------------+---------+
| Column Name | Type |
+--------------+---------+
| user_id | int |
| content_id | int |
| reaction | varchar |
+--------------+---------+
(user_id, content_id) is the primary key (unique value) for this table.
Each row represents a reaction given by a user to a piece of content.

```

Write a solution to identify **emotionally consistent users** based on the following requirements:

- For each user, count the total number of reactions they have given.
- Only include users who have reacted to **at least** `5` **different content items**.
- A user is considered **emotionally consistent** if **at least** `60%` of their reactions are of the **same type**.

Return *the result table ordered by* `reaction_ratio` *in **descending** order and then by* `user_id` *in **ascending** order*.

 **Note:** 

- `reaction_ratio` should be rounded to `2` decimal places

The result format is in the following example.

 

 **Example:** 

 **Input:** 

reactions table:

```
+---------+------------+----------+
| user_id | content_id | reaction |
+---------+------------+----------+
| 1 | 101 | like |
| 1 | 102 | like |
| 1 | 103 | like |
| 1 | 104 | wow |
| 1 | 105 | like |
| 2 | 201 | like |
| 2 | 202 | wow |
| 2 | 203 | sad |
| 2 | 204 | like |
| 2 | 205 | wow |
| 3 | 301 | love |
| 3 | 302 | love |
| 3 | 303 | love |
| 3 | 304 | love |
| 3 | 305 | love |
+---------+------------+----------+

```

 **Output:** 

```
+---------+-------------------+----------------+
| user_id | dominant_reaction | reaction_ratio |
+---------+-------------------+----------------+
| 3 | love | 1.00 |
| 1 | like | 0.80 |
+---------+-------------------+----------------+

```

 **Explanation:** 

- **User 1** :
- Total reactions = 5
- like appears 4 times
- reaction_ratio = 4 / 5 = 0.80
- Meets the 60% consistency requirement
- **User 2** :
- Total reactions = 5
- Most frequent reaction appears only 2 times
- reaction_ratio = 2 / 5 = 0.40
- Does not meet the consistency requirement
- **User 3** :
- Total reactions = 5
- 'love' appears 5 times
- reaction_ratio = 5 / 5 = 1.00
- Meets the consistency requirement

The Results table is ordered by reaction_ratio in descending order, then by user_id in ascending order.

## Solution

**Language:** SQL  
**Runtime:** 273 ms (beats 79.83%)  
**Memory:** 0B (beats 100.00%)  
**Submitted:** 2026-12-31T18:22:23.963Z  

```sql
# Write your MySQL query statement below
WITH reaction_counts AS (
    SELECT
        user_id,
        reaction,
        COUNT(*) AS cnt
    FROM reactions
    GROUP BY user_id, reaction
),
user_stats AS (
    SELECT
        user_id,
        MAX(cnt) AS max_cnt,
        SUM(cnt) AS total_cnt,
        ROUND(MAX(cnt) / SUM(cnt), 2) AS reaction_ratio
    FROM reaction_counts
    GROUP BY user_id
    HAVING SUM(cnt) >= 5
        AND MAX(cnt) / SUM(cnt) >= 0.60
)
SELECT
    rc.user_id,
    rc.reaction AS dominant_reaction,
    us.reaction_ratio
FROM reaction_counts rc
JOIN user_stats us
    ON rc.user_id = us.user_id
    AND rc.cnt = us.max_cnt
ORDER BY
    us.reaction_ratio DESC,
    rc.user_id ASC;
```

---

[View on LeetCode](https://leetcode.com/problems/find-emotionally-consistent-users/)