#include <stdio.h>
#include <string.h>

void largeGroupPositions(char *s) {
    int n = strlen(s);
    int i = 0;
    int found = 0;

    while (i < n) {
        int start = i;

        // Move while same characters
        while (i + 1 < n && s[i] == s[i + 1]) {
            i++;
        }

        int end = i;

        // Check if group length >= 3
        if (end - start + 1 >= 3) {
            printf("[%d,%d] ", start, end);
            found = 1;
        }

        i++;
    }

    if (!found)
        printf("[]");

    printf("\n");
}

int main() {
    char s1[] = "abbxxxxzzy";
    printf("Output for \"%s\": ", s1);
    largeGroupPositions(s1);   // Expected: [3,6]

    char s2[] = "abc";
    printf("Output for \"%s\": ", s2);
    largeGroupPositions(s2);   // Expected: []

    return 0;
}
