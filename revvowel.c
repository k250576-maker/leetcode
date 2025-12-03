#include <stdio.h>
#include <string.h> 
char* reverseVowels(char* s) {
    int left = 0;
    int right = strlen(s) - 1;
    char vowels[] = "aeiouAEIOU";

    while (left < right) {
        while (left < right && !strchr(vowels, s[left])) {
            left++;
        }
        while (left < right && !strchr(vowels, s[right])) {
            right--;
        }
        if (left < right) {
            char temp = s[left];
            s[left] = s[right];
            s[right] = temp;
            left++;
            right--;
        }
    }
    return s;
}
int main() {
    char str[300000];
    scanf("%s", str);
    printf("%s\n", reverseVowels(str));
    return 0;
}