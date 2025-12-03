#include <stdio.h>
#include <string.h>
#include <stdbool.h>
bool isPalindrome(const char* str) {
    int left = 0;
    int right = strlen(str) - 1;
    while (left < right) {
        if (str[left] != str[right]) {
            return false;
        }
        left++;
        right--;
    }
    return true;
}
char* firstPalindrome(char** words, int wordsSize) {
    for (int i = 0; i < wordsSize; i++) {
        if (isPalindrome(words[i])) {
            return words[i];
        }
    }
    return "";
}
int main() {
    char* words1[] = {"abc", "car", "ada", "racecar", "cool"};
    int size1 = sizeof(words1) / sizeof(words1[0]);
    printf("First palindrome: %s\n", firstPalindrome(words1, size1));

    char* words2[] = {"notapalindrome", "racecar"};
    int size2 = sizeof(words2) / sizeof(words2[0]);
    printf("First palindrome: %s\n", firstPalindrome(words2, size2));
    return 0;
}