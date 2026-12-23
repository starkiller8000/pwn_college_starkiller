/** CODE: include stdio.h */
#include <stdio.h>

/**
 * CODE: string_length function 
 *       Optional: if needed then copy the string_length function from a previous challenge
 */

int string_length(char str[]) {
    int i = 0;
    while (str[i] != '\0') {
        i++;
    }
    return i;
}

/**
 * CODE: string_num_copy
 *       Copy the string_num_copy function from a previous challenge
 */

void string_num_copy(char to_str[], char from_str[], int n) {

    int i = 0;
    while (i < n && from_str[i] != '\0') {
        to_str[i] = from_str[i];
        i++;
    }
    to_str[i] = '\0';
}

/**
 * CODE: Function to compare 2 strings, returning 0 for match negative value if str2's character is larger, and positive value if str1's character is larger
 * 
 *       int string_compare(char str1[], char str2[]) 
 * 
 *           The function compares 2 strings character by character until reaching a NULL terminator in one of the strings
 *           if a character does not match it returns the difference between the str1 character and str2's character
 *              example: diff = str1[x] - str2[x];
 *           if it reaches the end of either string, it returns the difference between the current character
 *           if str1 equals str2 then it returns the difference of NULL - NULL otherwise it returns the difference between the character and NULL
 *          
 */

int string_compare(char str1[], char str2[]) {
    int i = 0;
    while (str1[i] != '\0' && str2[i] != '\0') {
        if (str1[i] != str2[i]) {
            return (unsigned char) str1[i] - (unsigned char) str2[i];
        }
        i++;
    }
    return (unsigned char) str1[i] - (unsigned char) str2[i];
}

/**
 * CODE: The main function which must receive command parameters (argc, argv) 
  *       if 2 or fewer arguments then (i.e., argc less than 3)
 *           printf("Error wrong number of parameters, usage: %s arg1 arg2\n", argv[0]);
 *           return 99
 *       print "The received strings are arg1=\"%s\" and arg2=\"%s\" " 
 * 
 *       create the c-strings of length 100 and called cstr1 and cstr2, initialize them 
 *       use string_num_copy to copy arg1 to cstr1
 *       use string_num_copy to copy arg2 to cstr2
 *       print "The copied strings are cstr1=\"%s\" and cstr2=\"%s\" " 
 * 
 *       use string_compare to compare cstr1 to str2       
 *       print "The comparison of cstr1=\"%s\" to cstr2=\"%s\" results in %d\n"
 * 
 *       return 0
 *       
*/

int main(int argc, char *argv[]) {
    if (argc < 3) {
        printf("Error wrong number of parameters, usage: %s arg1 arg2\n", argv[0]);
        return 99;
    }
    printf("The received strings are arg1=\"%s\" and arg2=\"%s\"\n", argv[1], argv[2]);
    char cstr1[100] = "";
    char cstr2[100] = "";

    string_num_copy(cstr1, argv[1], 100);
    string_num_copy(cstr2, argv[2], 100);
    printf("The copied strings are cstr1=\"%s\" and cstr2=\"%s\"\n", cstr1, cstr2);

    printf("The comparison of cstr1=\"%s\" to cstr2=\"%s\" results in %d\n", cstr1, cstr2, string_compare(cstr1, cstr2));
    return 0;
}