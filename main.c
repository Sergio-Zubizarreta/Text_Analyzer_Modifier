#include<stdio.h>
#include <string.h>


//Returns the number of characters in usrStr
int GetNumOfCharacters(const char usrStr[]) {

    /* Type your code here. */
    int count = 0;

    for (int i = 0; usrStr[i] != '\0'; i++) {
        count++;
    }

    return count;
}

// Function to output string without whitespace
void OutputWithoutWhitespace(const char usrStr[]) {
    for (int i = 0; usrStr[i] != '\0'; i++) {
        // Skip spaces, tabs, and newlines
        if (usrStr[i] != ' ' && usrStr[i] != '\t' && usrStr[i] != '\n') {
            printf("%c", usrStr[i]);
        }
    }
}


int main(void) {


    /* Type your code here. */
    char usrStr[50];

    // Step 1: Prompt and read string
    printf("Enter a sentence or phrase:\n");
    fgets(usrStr, 50, stdin);

    // Output the string
    printf("\nYou entered: %s", usrStr);

    // Step 3: Call GetNumOfCharacters and output result
    int numCharacters = GetNumOfCharacters(usrStr);
    printf("\nNumber of characters: %d\n", numCharacters);

    // Step 4: Call OutputWithoutWhitespace
    printf("String with no whitespace: ");
    OutputWithoutWhitespace(usrStr);
    printf("\n");
    printf("\n");


    return 0;
}
