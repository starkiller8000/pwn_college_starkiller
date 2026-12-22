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
 * CODE: Function to concatenate 2 strings
 *       void concatenate_strings(char str1[], char str2[]) {
 *           The function copies str2 to the end of str1 *              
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
 * CODE: The main function which must receive command parameters (argc, argv) 
 *       Check to make sure that only 2 command line arguments are used (i.e., argc equals 3, one for name of binary, and 2 given by user)
 *       if the number of arguments are incorrect then 
 *           printf("Error wrong number of parameters, usage: %s arg1 arg2\n", argv[0]);
 *           return 99
 *       print "The received strings are arg1=\"%s\" arg2=\"%s\"\n" where the %s's are arg1 and arg2
 *       declare a c-string of size 100 and named cstr and initialize it to ""
 *       concatenate argument 1 to cstr
 *       concatenate argument 2 to cstr
 *       print "The concatenated string is \"%s\"\n" 
 *       return 0
 *       
*/

int main(int argc, char *argv[]) {
    if (argc != 3) {
        printf("Error wrong number of parameters, usage: %s arg1 arg2\n", argv[0]);
        return 99;
    }
    printf("The received strings are arg1=\"%s\" arg2=\"%s\"\n", argv[1], argv[2]);
    char cstr[100] = "";
    concatenate_strings(cstr,argv[1]);
    concatenate_strings(cstr,argv[2]);
    printf("The concatenated string is \"%s\"\n",cstr);
    return 0;
}