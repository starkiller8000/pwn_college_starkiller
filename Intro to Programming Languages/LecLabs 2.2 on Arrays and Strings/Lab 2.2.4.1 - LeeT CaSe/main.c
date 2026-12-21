#include <stdio.h>
#include <ctype.h>
#include <string.h> // For strchr
/** CODE: add necessary includes stdio.h and ctype.h */

/** CODE: create leet_print, it takes in a c-string as an argument 
 *          convert all consonants to uppercase, you can use toupper from the library ctype.h
 *          print out the results of the conversion
*/
void leet_print(char *inputString) {
    const char vowels[] = "aeiou";
    for (int i = 0; inputString[i] != '\0'; i++) {
        inputString[i] = tolower(inputString[i]);
        unsigned char ch = (unsigned char)inputString[i]; // tránh undefined behavior khi gặp ký tự có bit cao
        if (isalpha(ch) && !strchr(vowels, tolower(ch))) {
            inputString[i] = toupper((unsigned char)inputString[i]);
        }
    }
    printf("%s", inputString); 
}
/** CODE: define main with argc and argv 
 *          check if 1 argument was provided, the filename
 *          Open the file
 *          use fgets and a while loop to loop through the file
 *              pass each line to leet_print
 *              print new line
*/
int main(int argc, char *argv[]) {
    if(!argv[1]) {
        printf("Usage: %s ", argv[0]);
        return 0;
    }
    FILE *myFile = fopen(argv[1], "r");
    char buffer[100];
    while (fgets(buffer, sizeof(buffer), myFile) != NULL) {
        leet_print(buffer);
    }
    fclose(myFile);
    return 0;
}