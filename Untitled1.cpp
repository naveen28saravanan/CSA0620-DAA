#include <stdio.h>
#include <string.h>

int isPalindrome(char *str) {
    int left = 0, right = strlen(str) - 1;
    while (left < right) {
        if (str[left] != str[right])
            return 0;
        left++;
        right--;
    }
    return 1;
}

char* firstPalindrome(char words[][100], int size) {
    for (int i = 0; i < size; i++) {
        if (isPalindrome(words[i]))
            return words[i];
    }
    return "";
}

int main() {
    char words[][100] = {"abc","car","ada","racecar","cool"};
    printf("%s\n", firstPalindrome(words, 5));
}
