#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

#define MAX_LINE_LEN 1024
#define MAX_WORD_LEN 100

int main(int argc, char *argv[]) {
    if (argc != 2) {
        fprintf(stderr, "Usage: %s <filename>\n", argv[0]);
        return 1;
    }

    char *filename = argv[1];
    char keyword[MAX_WORD_LEN];

    printf("Enter keyword to highlight: ");
    
    /**
     * CODE: Read a keyword from the user to highlight in the text file.
     */
    scanf("%s", )
    
    FILE *file;
    /** CODE: open the file  */
    
    if (!file) {
        printf("Error opening file\n");
        return 1;
    }

    char line[MAX_LINE_LEN];

    /** CODE: Loop through each line of the file using fgets */
    while (/* CODE: get the next line from the file */) {
        char result[MAX_LINE_LEN * 2] = "";  // reset for each line
        int i = 0;

        /** CODE: 
         * Loop through the line character by character and extract each word:
         *   - If the current character is a whitespace, copy it directly to result
         *   - If it's part of a word, extract the word (use an array to build it)
         *     - If it matches the keyword, append **word** to result
         *     - Else, append the word as-is
         */

        /** CODE: print the result */
    }

    /** CODE: close the file */
    return 0;
}
