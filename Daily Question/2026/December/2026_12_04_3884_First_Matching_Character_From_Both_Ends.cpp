class Solution {
    public:
        int firstMatchingIndex(string s) {
            int n = s.size();
            for(int i = 0; i <= n / 2; i++) {
                if(s[i] == s[n - i - 1]) return i;
            }
            return -1;
        }
    };

/*
    LeetCode 3884: First Matching Index

    Approach: Two Pointers from Both Ends

    Intuition:
    - We need to find the first index i where the character at the beginning
      matches the corresponding character at the end of the string.
    - The corresponding character from the end is at index n - i - 1.
    - We compare these characters while moving from the outermost positions
      toward the center.
    - Since we traverse from left to right, the first match we encounter
      is the smallest valid index, so we return it immediately.

    Step-by-Step:
    1. Calculate the length of the string and store it in n.
    2. Iterate i from 0 to n / 2 (inclusive).
    3. For every index i, compare:
           s[i] and s[n - i - 1]
       These are characters at symmetric positions in the string.
    4. If both characters are equal, return i immediately.
    5. If the loop finishes without finding a match, return -1.

    Example 1:
    Input: s = "abca"

    n = 4

    i = 0:
        Compare s[0] = 'a' and s[3] = 'a'
        They match, so return 0.

    Example 2:
    Input: s = "abcd"

    i = 0:
        Compare s[0] = 'a' and s[3] = 'd'
        No match.

    i = 1:
        Compare s[1] = 'b' and s[2] = 'c'
        No match.

    i = 2:
        Compare s[2] = 'c' and s[1] = 'b'
        No match.

    No matching pair is found, so return -1.

    Why does the loop go only until n / 2?
    - Every comparison checks a pair of symmetric positions.
    - After reaching the middle, the same pairs would be checked again
      in reverse order.
    - Including n / 2 also handles the middle character of odd-length strings.
      A middle character is compared with itself and therefore always matches.

    Complexity Analysis:
    - Time Complexity: O(n)
      In the worst case, we examine approximately half of the string.
    - Space Complexity: O(1)
      Only the integer variables n and i are used.

    Core Idea:
    Compare symmetric characters from the two ends and return the first
    matching index.
*/