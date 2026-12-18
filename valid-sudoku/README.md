# Valid Sudoku

| Field | Value |
|-------|-------|
| **Platform** | LeetCode |
| **Difficulty** | Medium |
| **Language** | cpp |
| **Solved On** | December 18, 2026 |
| **Link** | [View Problem](https://leetcode.com/problems/valid-sudoku/) |
| **Runtime** | 7 ms |
| **Memory** | 22.6 MB |

## Problem Description

<p>Determine if a&nbsp;<code>9 x 9</code> Sudoku board&nbsp;is valid.&nbsp;Only the filled cells need to be validated&nbsp;<strong>according to the following rules</strong>:</p>

<ol>
	<li>Each row&nbsp;must contain the&nbsp;digits&nbsp;<code>1-9</code> without repetition.</li>
	<li>Each column must contain the digits&nbsp;<code>1-9</code>&nbsp;without repetition.</li>
	<li>Each of the nine&nbsp;<code>3 x 3</code> sub-boxes of the grid must contain the digits&nbsp;<code>1-9</code>&nbsp;without repetition.</li>
</ol>

<p><strong>Note:</strong></p>

<ul>
	<li>A Sudoku board (partially filled) could be valid but is not necessarily solvable.</li>
	<li>Only the filled cells need to be validated according to the mentioned&nbsp;rules.</li>
</ul>

<p>&nbsp;</p>
<p><span class="float-right -my-0.5 ml-2 inline-flex select-none items-center" data-example-lang-controls=""><span role="group" class="inline-flex h-6 items-center rounded-sd-md bg-sd-muted p-0.5" data-example-lang-toggle=""><button type="button" aria-pressed="true" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-sd-border bg-sd-background text-sd-foreground">Original</button><button type="button" aria-pressed="false" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-transparent text-sd-muted-foreground hover:text-sd-foreground">C++</button></span></span><strong class="example">Example 1:</strong></p>
<img src="https://upload.wikimedia.org/wikipedia/commons/thumb/f/ff/Sudoku-by-L2G-20050714.svg/250px-Sudoku-by-L2G-20050714.svg.png" style="height: 250px; width: 250px;">
<pre><strong>Input:</strong> board = 
[["5","3",".",".","7",".",".",".","."]
,["6",".",".","1","9","5",".",".","."]
,[".","9","8",".",".",".",".","6","."]
,["8",".",".",".","6",".",".",".","3"]
,["4",".",".","8",".","3",".",".","1"]
,["7",".",".",".","2",".",".",".","6"]
,[".","6",".",".",".",".","2","8","."]
,[".",".",".","4","1","9",".",".","5"]
,[".",".",".",".","8",".",".","7","9"]]
<strong>Output:</strong> true
</pre>

<p><strong class="example">Example 2:</strong></p>

<pre><strong>Input:</strong> board = 
[["8","3",".",".","7",".",".",".","."]
,["6",".",".","1","9","5",".",".","."]
,[".","9","8",".",".",".",".","6","."]
,["8",".",".",".","6",".",".",".","3"]
,["4",".",".","8",".","3",".",".","1"]
,["7",".",".",".","2",".",".",".","6"]
,[".","6",".",".",".",".","2","8","."]
,[".",".",".","4","1","9",".",".","5"]
,[".",".",".",".","8",".",".","7","9"]]
<strong>Output:</strong> false
<strong>Explanation:</strong> Same as Example 1, except with the <strong>5</strong> in the top left corner being modified to <strong>8</strong>. Since there are two 8's in the top left 3x3 sub-box, it is invalid.
</pre>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>board.length == 9</code></li>
	<li><code>board[i].length == 9</code></li>
	<li><code>board[i][j]</code> is a digit <code>1-9</code> or <code>'.'</code>.</li>
</ul>


##  Top Community Optimal Approach

<details>
<summary>Click to expand</summary>

**Title**: 【Video】Keep number we found and find duplicate
**Author**: [@niits](https://leetcode.com/niits/)
**Upvotes**: 306 👍
**Link**: [View Original Post](https://leetcode.com/problems/valid-sudoku/solutions/5272799/)

---

# Intuition
Keep number we found and find duplicate.

---

# Solution Video

https://youtu.be/RdakO1_niYE

### \u2B50\uFE0F\u2B50\uFE0F Don\'t forget to subscribe to my channel! \u2B50\uFE0F\u2B50\uFE0F

**\u25A0 Subscribe URL**
http://www.youtube.com/channel/UC9RMNwYTL3SXCP6ShLWVFww?sub_confirmation=1

Subscribers: 5,510

---

# Approach
We can\'t have duplicate numbers at each row, column and box(3 * 3), so it\'s good idea to have data of each row, column and box whether we check current number is duplicate.

For example,
```
rows[0] - 5,7,8,9
    [1] - 1,2
    [2] - 4,8
    .
    .
    .

cols[0] - 1,2
    [1] - 3,4
    .
    .
    .
```

That means
```
- We have `5,7,8,9` at row `0`.
- We have `1`,`2` at row `1`.
- We have `4`,`8` at row `2`.
- We have `1`,`2` at column `0`.
- We have `3`,`4` at column `1`. 
```
Let\'s say we have row 0 like this.

```
      0 1 2 3 4 5 6 7 8 (column number)
row0: 5,6,8,9,x,x,x,x,9
row1: x,x,x,x,x,x,x,x,x,
```
At board[0][0], we have `5`
At board[0][1], we have `6`
At board[0][2], we have `8`
At board[0][3], we have `9`

Now we have
```
rows[0] - 5,7,8,9
```
Look at the `board[0][8]`. We have `9` at row `0`. That `9` is duplicate because we already have `9` at row `0`, so we should return `False`.

We apply the same idea to column direction and box. But let me explain box position.

We should have the same data for box whether we check current number is duplicate or not. But problem is size of one box is `3 * 3`, so we can\'t keep data like rows and columns. We are not allowed to have the same number in box which is size of `3 * 3`.

How do you deal with the problem?

My strategy is to use tuple as a key. For example, left top box should be from index `0` to index `2` of rows and columns.

We know that size of one box is `3 * 3`, so if we divide index number by `3`, we can point to the target box.

For example, if we are now at board[2][1] and find `7`, box should be
```
2 // 3 = 0
1 // 3 = 0
```
so, the target box should be
```
boxes[(0, 0)] - 7
```
if we are now at board[8][6] and find `5`,
```
8 // 3 = 2
6 // 3 = 2
```
so, the target box should be
```
boxes[(2, 2)] - 5
```
We have nine 3 * 3 boxes.

```
     012  345  678 \u2192 column number
012 (0,0)(0,1)(0,2)
345 (1,0)(1,1)(1,2)
678 (2,0)(2,1)(2,2)
\u2193
row number

each box is 3 * 3
We are not allowed to have duplicate number in each box.
```

Easy!\uD83D\uDE04
Let\'s see real algorithm!

---

https://youtu.be/bU_dXCOWHls

---
`code`
# Complexity
- Time complexity: $$O(81)$$ \u2192 $$O(1)$$
$$rows(9) * columns(9) = 81$$

- Space complexity: $$O(243)$$ \u2192 $$O(1)$$
$$rows(81) + columns(81) + boxes(81) = 243$$

```python []
class Solution:
    def isValidSudoku(self, board: List[List[str]]) -> bool:
        rows = defaultdict(set)
        cols = defaultdict(set)
        boxes = defaultdict(set)
        
        for r in range(9):
            for c in range(9):
                if board[r][c] == ".":
                    continue
                
                if board[r][c] in rows[r] or board[r][c] in cols[c] or board[r][c] in boxes[(r // 3, c // 3)]:
                    return False
                
                rows[r].add(board[r][c])
                cols[c].add(board[r][c])
                boxes[(r // 3, c // 3)].add(board[r][c])
        
        return True
```
```javascript []
var isValidSudoku = function(board) {
    let rows = Array.from({ length: 9 }, () => new Set());
    let cols = Array.from({ length: 9 }, () => new Set());
    let boxes = Array.from({ length: 9 }, () => new Set());

    for (let r = 0; r < 9; r++) {
        for (let c = 0; c < 9; c++) {
            if (board[r][c] === \'.\') {
                continue;
            }

            let value = board[r][c];
            let boxIndex = Math.floor(r / 3) * 3 + Math.floor(c / 3);

            if (rows[r].has(value) || cols[c].has(value) || boxes[boxIndex].has(value)) {
                return false;
            }

            rows[r].add(value);
            cols[c].add(value);
            boxes[boxIndex].add(value);
        }
    }

    return true;    
};
```
```java []
class Solution {
    public boolean isValidSudoku(char[][] board) {
        HashSet<Character>[] rows = new HashSet[9];
        HashSet<Character>[] cols = new HashSet[9];
        HashSet<Character>[] boxes = new HashSet[9];

        for (int i = 0; i < 9; i++) {
            rows[i] = new HashSet<>();
            cols[i] = new HashSet<>();
            boxes[i] = new HashSet<>();
        }

        for (int r = 0; r < 9; r++) {
            for (int c = 0; c < 9; c++) {
                if (board[r][c] == \'.\') {
                    continue;
                }

                char value = board[r][c];
                int boxIndex = (r / 3) * 3 + (c / 3);

                if (rows[r].contains(value) || cols[c].contains(value) || boxes[boxIndex].contains(value)) {
                    return false;
                }

                rows[r].add(value);
                cols[c].add(value);
                boxes[boxIndex].add(value);
            }
        }

        return true;        
    }
}
```
```C++ []
class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_set<char> rows[9];
        unordered_set<char> cols[9];
        unordered_set<char> boxes[9];

        for (int r = 0; r < 9; ++r) {
            for (int c = 0; c < 9; ++c) {
                if (board[r][c] == \'.\') {
                    continue;
                }

                char value = board[r][c];
                int boxIndex = (r / 3) * 3 + (c / 3);

                if (rows[r].count(value) || cols[c].count(value) || boxes[boxIndex].count(value)) {
                    return false;
                }

                rows[r].insert(value);
                cols[c].insert(value);
                boxes[boxIndex].insert(value);
            }
        }

        return true;        
    }
};
```

# Step by Step Algorithm
Please wait.


---

Thank you for reading my post.
Please upvote it and don\'t forget to subscribe to my channel!

##### \u2B50\uFE0F Subscribe URL
http://www.youtube.com/channel/UC9RMNwYTL3SXCP6ShLWVFww?sub_confirmation=1

##### \u2B50\uFE0F Twitter
https://twitter.com/CodingNinjaAZ

##### \u2B50\uFE0F My previous post and video
#35 Search Insert Position

video
https://youtu.be/NermHA7VkEc



</details>
