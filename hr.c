#include <stdio.h>
#include <string.h>

int main() {
    char num[20];  // Array to store the number as a string
    int len;

    // Ask the user to enter a number
    printf("Enter a number: ");
    scanf("%s", num);  // Read the number as a string
    
    len = strlen(num);  // Get the length of the number string

    // Print the number in the specified format
    for (int i = 0; i <= len; i++) {
        // Print the substring starting from index i to the end of the string
        printf("%s\n", &num[i]);
    }

    return 0;
}
