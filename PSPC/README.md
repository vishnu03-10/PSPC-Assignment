# LeetCode C Solutions

A curated collection of **30 LeetCode problem solutions** implemented in **C**, organized for clean code review and academic evaluation.

## Project Overview

- **Platform:** LeetCode
- **Programming Language:** C
- **Total Problems Solved:** 30 (`#1`–`#20` excluding `#17`, and `#26`–`#37` excluding `#29`)
- **Difficulty Breakdown:** 9 Easy · 16 Medium · 5 Hard

## Topics Covered

- Arrays & Matrices
- Strings & String Matching (KMP, Sliding Window)
- Hash Tables
- Two Pointers
- Binary Search & Divide and Conquer
- Linked Lists
- Stacks
- Dynamic Programming & Recursion
- Backtracking
- Math & Sorting

## Problem List

| # | LeetCode # | Problem Name | Difficulty | Topic | Solution |
|---:|:---:|---|---|---|---|
| 001 | 1 | Two Sum | Easy | Array, Hash Table | [001-Two-Sum.c](001-Two-Sum.c) |
| 002 | 2 | Add Two Numbers | Medium | Linked List, Math, Recursion | [002-Add-Two-Numbers.c](002-Add-Two-Numbers.c) |
| 003 | 3 | Longest Substring Without Repeating Characters | Medium | Hash Table, String, Sliding Window | [003-Longest-Substring-Without-Repeating-Characters.c](003-Longest-Substring-Without-Repeating-Characters.c) |
| 004 | 4 | Median of Two Sorted Arrays | Hard | Array, Binary Search, Divide and Conquer | [004-Median-of-Two-Sorted-Arrays.c](004-Median-of-Two-Sorted-Arrays.c) |
| 005 | 5 | Longest Palindromic Substring | Medium | Two Pointers, String, Dynamic Programming | [005-Longest-Palindromic-Substring.c](005-Longest-Palindromic-Substring.c) |
| 006 | 6 | Zigzag Conversion | Medium | String | [006-Zigzag-Conversion.c](006-Zigzag-Conversion.c) |
| 007 | 7 | Reverse Integer | Medium | Math | [007-Reverse-Integer.c](007-Reverse-Integer.c) |
| 008 | 8 | String to Integer (atoi) | Medium | String | [008-String-to-Integer-atoi.c](008-String-to-Integer-atoi.c) |
| 009 | 9 | Palindrome Number | Easy | Math | [009-Palindrome-Number.c](009-Palindrome-Number.c) |
| 010 | 10 | Regular Expression Matching | Hard | String, Dynamic Programming, Recursion | [010-Regular-Expression-Matching.c](010-Regular-Expression-Matching.c) |
| 011 | 11 | Container With Most Water | Medium | Array, Two Pointers, Greedy | [011-Container-With-Most-Water.c](011-Container-With-Most-Water.c) |
| 012 | 12 | Integer to Roman | Medium | Hash Table, Math, String | [012-Integer-to-Roman.c](012-Integer-to-Roman.c) |
| 013 | 13 | Roman to Integer | Easy | Hash Table, Math, String | [013-Roman-to-Integer.c](013-Roman-to-Integer.c) |
| 014 | 14 | Longest Common Prefix | Easy | String, Trie | [014-Longest-Common-Prefix.c](014-Longest-Common-Prefix.c) |
| 015 | 15 | 3Sum | Medium | Array, Two Pointers, Sorting | [015-3Sum.c](015-3Sum.c) |
| 016 | 16 | 3Sum Closest | Medium | Array, Two Pointers, Sorting | [016-3Sum-Closest.c](016-3Sum-Closest.c) |
| 017 | 18 | 4Sum | Medium | Array, Two Pointers, Sorting | [017-4Sum.c](017-4Sum.c) |
| 018 | 19 | Remove Nth Node From End of List | Medium | Linked List, Two Pointers | [018-Remove-Nth-Node-From-End-of-List.c](018-Remove-Nth-Node-From-End-of-List.c) |
| 019 | 20 | Valid Parentheses | Easy | String, Stack | [019-Valid-Parentheses.c](019-Valid-Parentheses.c) |
| 020 | 26 | Remove Duplicates from Sorted Array | Easy | Array, Two Pointers | [020-Remove-Duplicates-from-Sorted-Array.c](020-Remove-Duplicates-from-Sorted-Array.c) |
| 021 | 27 | Remove Element | Easy | Array, Two Pointers | [021-Remove-Element.c](021-Remove-Element.c) |
| 022 | 28 | Find the Index of the First Occurrence in a String | Easy | Two Pointers, String, String Matching | [022-Find-the-Index-of-the-First-Occurrence-in-a-String.c](022-Find-the-Index-of-the-First-Occurrence-in-a-String.c) |
| 023 | 30 | Substring with Concatenation of All Words | Hard | Hash Table, String, Sliding Window | [023-Substring-with-Concatenation-of-All-Words.c](023-Substring-with-Concatenation-of-All-Words.c) |
| 024 | 31 | Next Permutation | Medium | Array, Two Pointers | [024-Next-Permutation.c](024-Next-Permutation.c) |
| 025 | 32 | Longest Valid Parentheses | Hard | String, Dynamic Programming, Stack | [025-Longest-Valid-Parentheses.c](025-Longest-Valid-Parentheses.c) |
| 026 | 33 | Search in Rotated Sorted Array | Medium | Array, Binary Search | [026-Search-in-Rotated-Sorted-Array.c](026-Search-in-Rotated-Sorted-Array.c) |
| 027 | 34 | Find First and Last Position of Element in Sorted Array | Medium | Array, Binary Search | [027-Find-First-and-Last-Position-of-Element-in-Sorted-Array.c](027-Find-First-and-Last-Position-of-Element-in-Sorted-Array.c) |
| 028 | 35 | Search Insert Position | Easy | Array, Binary Search | [028-Search-Insert-Position.c](028-Search-Insert-Position.c) |
| 029 | 36 | Valid Sudoku | Medium | Array, Hash Table, Matrix | [029-Valid-Sudoku.c](029-Valid-Sudoku.c) |
| 030 | 37 | Sudoku Solver | Hard | Array, Hash Table, Backtracking, Matrix | [030-Sudoku-Solver.c](030-Sudoku-Solver.c) |

## Instructions for Viewing the Solutions

1. **Browse on GitHub:** Click any `.c` filename in the table above (or open it from the repository file list) to inspect the source code directly in your browser.
2. **Header Metadata:** Each file begins with a block comment listing the Problem Name, LeetCode Problem Number, Difficulty, and Topic.
3. **LeetCode Function Format:** Each file contains the complete LeetCode solution function along with required standard C headers (`<stdlib.h>`, `<string.h>`, `<stdbool.h>`, `<limits.h>`, `<stdint.h>`). Linked list problems (`#2` and `#19`) also include the `struct ListNode` definition for standalone compilation.
4. **Clone Locally (Optional):**
   ```bash
   git clone https://github.com/<your-username>/LeetCode-C-Solutions.git
   cd LeetCode-C-Solutions
   ```
   To syntax-check any file locally with GCC:
   ```bash
   gcc -Wall -Wextra -c 001-Two-Sum.c
   ```
