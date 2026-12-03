/*
 * Problem Name: Roman to Integer
 * LeetCode Problem: #13
 * Difficulty: Easy
 * Topic: Hash Table, Math, String
 */

static int romanValue(char c) {
    switch (c) {
        case 'I': return 1;
        case 'V': return 5;
        case 'X': return 10;
        case 'L': return 50;
        case 'C': return 100;
        case 'D': return 500;
        case 'M': return 1000;
        default:  return 0;
    }
}

int romanToInt(char* s) {
    int total = 0;

    for (int i = 0; s[i] != '\0'; i++) {
        int curr = romanValue(s[i]);
        int next = (s[i + 1] != '\0') ? romanValue(s[i + 1]) : 0;
        if (curr < next) {
            total -= curr;
        } else {
            total += curr;
        }
    }

    return total;
}
