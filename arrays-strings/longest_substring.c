#include <stdio.h>
#include <string.h>

int lengthOfLongestSubstring(char* s) {
    int lastIndex[256];
    for (int i = 0; i < 256; i++) lastIndex[i] = -1;

    int maxLen = 0, left = 0;
    for (int right = 0; s[right] != '\0'; right++) {
        unsigned char c = (unsigned char)s[right];
        if (lastIndex[c] >= left) {
            left = lastIndex[c] + 1;
        }
        lastIndex[c] = right;
        int currentLen = right - left + 1;
        if (currentLen > maxLen) {
            maxLen = currentLen;
        }
    }
    return maxLen;
}

int main() {
    // Typical case
    printf("Typical ('abcabcbb'): %d\n", lengthOfLongestSubstring("abcabcbb")); // 3

    // Edge cases: empty string and all identical characters
    printf("Edge (''): %d\n", lengthOfLongestSubstring(""));         // 0
    printf("Edge ('bbbb'): %d\n", lengthOfLongestSubstring("bbbb")); // 1

    return 0;
}