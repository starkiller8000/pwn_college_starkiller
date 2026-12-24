#include <stdio.h>
#include <ctype.h>
#include <stdbool.h>

/**
 * CODE: string_length function 
 *       copy the string_length function from a previous challenge
 */

int string_length(char str[]) {
    int i = 0;
    while (str[i] != '\0') {
        i++;
    }
    return i;
}

/**
 * CODE: concatenate_strings
 *       Copy the concatenate_strings function from a previous challenge
 */

void concatenate_strings(char str1[], char str2[]) {
    int len_str1_init=string_length(str1);
    int len_str2_init=string_length(str2);

    for (int i = len_str1_init; i < len_str1_init + len_str2_init; i++) {
        str1[i] = str2[i-len_str1_init];
    }
    str1[len_str1_init + len_str2_init] = '\0';
}

/**
 * CODE: string_has_char - searches through a string for a character, if it exists then returns true else false
 * 
*/
bool string_has_char(char haystack[], char needle){
    for (int i = 0; i < string_length(haystack); i++) {
        if (needle == haystack[i]) {
            return true;
        }
    }
    return false;
}

/**
 * CODE: to_uppercase_if_in_string - searches through the str and if any characters match a character 
 *       in search_str it changes the character to uppercase
 * HINT: this function must use string_has_char the call will be used inside the for loop
 *       to determine if the current letter in the e.g., str[x] is a vowel, which means 
 *       str[x] is the needle
*/
void to_uppercase_if_in_string(char str[], char search_str[]) {
    for (int i = 0; i < string_length(str); i++){
        if (string_has_char(search_str, str[i])) {
            unsigned char ch = (unsigned char)str[i];
            str[i] = toupper(ch);
        }
    }
}
    

/** 
 * CODE: remove_newline - if the last character of the string is newline it removes it
*/
void remove_newline(char buffer[]){
    int i = string_length(buffer)-1;
    if (buffer[i] == '\n') {
        buffer[i] = '\0';
    }
}


int main(int argc, char *argv[]) {
    /**
     * CODE: main - will open a file, read in the words (1 per line in file), convert vowels to uppercase, then concatenate 
     *              each word to the ouput c-string with a space in between, and print out the output c-string on a single line              
     * 
     *    if arg1, the filename argument, is not provided then printf("Error wrong number of parameters, usage: %s <filename>\n", argv[0]); and return 99
     *    open a file using arg1
     *    if the file openning failed, the file variable is NULL
     *           printf("Error opening file\n");
     *           return 1;
     *    create a large output c-string that will hold all the output (be sure to initialize)
     *    create an input c-string variable that's at least 128
     *    create a vowels c-string that's initalized to the vowels in upper and lower case;
     *    read through the file using fgets (refer to slides or challenge intro)
     *        process the input and concatenate to output c-string
     *    print the output c-string 
     *    close the file                   
     */

    if (argc == 1) {
        printf("Error wrong number of parameters, usage: %s <filename>\n", argv[0]); 
        return 99;
    }
    
    FILE *myFile = fopen(argv[1],"r");
    if (myFile == NULL) {
        printf("Error opening file\n");
        return 1;
    }
    char output_cstr[1000] = "";
    char input_cstr[128] = "";
    char vowel_cstr[11] = "aeiouAEIOU";

    while (fgets(input_cstr, sizeof(input_cstr), myFile) != NULL) {
        to_uppercase_if_in_string(input_cstr, vowel_cstr);
        remove_newline(input_cstr);
        concatenate_strings(output_cstr, input_cstr);
        concatenate_strings(output_cstr, " ");
    }
    output_cstr[sizeof(output_cstr)-1] = '\0';
    printf("%s\n", output_cstr);
    fclose(myFile);
    return 0;
}