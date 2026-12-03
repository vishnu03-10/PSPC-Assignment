/*
 * Problem Name: Sudoku Solver
 * LeetCode Problem: #37
 * Difficulty: Hard
 * Topic: Array, Hash Table, Backtracking, Matrix
 */

#include <stdbool.h>

static int countBits(int mask) {
    int cnt = 0;
    while (mask != 0) {
        mask &= (mask - 1);
        cnt++;
    }
    return cnt;
}

static bool backtrack(char** board, int* rows, int* cols, int* boxes,
                      int* emptyR, int* emptyC, int emptyCount, int idx) {
    if (idx == emptyCount) {
        return true;
    }

    int best = idx;
    int bestCount = 10;
    for (int k = idx; k < emptyCount; k++) {
        int r = emptyR[k];
        int c = emptyC[k];
        int b = (r / 3) * 3 + (c / 3);
        int avail = ~(rows[r] | cols[c] | boxes[b]) & 0x1FF;
        int cnt = countBits(avail);
        if (cnt < bestCount) {
            bestCount = cnt;
            best = k;
            if (cnt <= 1) {
                break;
            }
        }
    }

    if (bestCount == 0) {
        return false;
    }

    int tr = emptyR[idx];
    int tc = emptyC[idx];
    emptyR[idx] = emptyR[best];
    emptyC[idx] = emptyC[best];
    emptyR[best] = tr;
    emptyC[best] = tc;

    int r = emptyR[idx];
    int c = emptyC[idx];
    int b = (r / 3) * 3 + (c / 3);
    int avail = ~(rows[r] | cols[c] | boxes[b]) & 0x1FF;

    for (int d = 0; d < 9; d++) {
        int bit = 1 << d;
        if (avail & bit) {
            board[r][c] = (char)('1' + d);
            rows[r] |= bit;
            cols[c] |= bit;
            boxes[b] |= bit;

            if (backtrack(board, rows, cols, boxes, emptyR, emptyC, emptyCount, idx + 1)) {
                return true;
            }

            board[r][c] = '.';
            rows[r] ^= bit;
            cols[c] ^= bit;
            boxes[b] ^= bit;
        }
    }

    tr = emptyR[idx];
    tc = emptyC[idx];
    emptyR[idx] = emptyR[best];
    emptyC[idx] = emptyC[best];
    emptyR[best] = tr;
    emptyC[best] = tc;

    return false;
}

void solveSudoku(char** board, int boardSize, int* boardColSize) {
    (void)boardSize;
    (void)boardColSize;

    int rows[9] = {0};
    int cols[9] = {0};
    int boxes[9] = {0};
    int emptyR[81];
    int emptyC[81];
    int emptyCount = 0;

    for (int r = 0; r < 9; r++) {
        for (int c = 0; c < 9; c++) {
            char ch = board[r][c];
            if (ch == '.') {
                emptyR[emptyCount] = r;
                emptyC[emptyCount] = c;
                emptyCount++;
            } else {
                int bit = 1 << (ch - '1');
                int b = (r / 3) * 3 + (c / 3);
                rows[r] |= bit;
                cols[c] |= bit;
                boxes[b] |= bit;
            }
        }
    }

    backtrack(board, rows, cols, boxes, emptyR, emptyC, emptyCount, 0);
}
