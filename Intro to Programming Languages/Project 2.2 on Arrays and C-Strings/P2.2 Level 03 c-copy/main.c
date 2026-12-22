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
 * CODE: Function to copy a string over another
 *       void string_num_copy(char to_str[], char from_str[], int n) 
 *           The function copies the from_str to the to_str, but only for n characters            
 *           The copying should stop when it reaches n or if from_str[X] equals '\0';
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
 * CODE: The main function which must receive command parameters (argc, argv) 
 *       if no arguments are provided then (i.e., argc equals 1)
 *           printf("Error wrong number of parameters, usage: %s arg1 arg2\n", argv[0]);
 *           return 99
 *       create a local variable that will store the max copy length and default it to 50
  *       if 2 or more arguments are provided (i.e., argc equals 3)
  *          argv[2] is the number of characters to copy
 *           use sscanf on argument 2 to convert it from a string to a number and store the number in the max length variable
 *       print "The received string is arg1=\"%s\" and max copy len is %d"
 *       declare a local c-string variable of size 100 and named cstr and initialize it to ""
 *       copy arg1 to cstr using the string_num_copy 
 *       print "The copied string is \"%s\"\n" 
 *       return 0
 *       
*/

int main(int argc, char *argv[]) {
    if (argc == 1) {
        printf("Error wrong number of parameters, usage: %s arg1 arg2\n", argv[0]);
        return 99;
    }
    int max_copy_length = 50;
    if (argc == 3) {
        sscanf(argv[2], "%d", &max_copy_length);
    }
    printf("The received string is arg1=\"%s\" and max copy len is %d\n", argv[1], max_copy_length);

    char cstr[100] = "";
    string_num_copy(cstr, argv[1], max_copy_length);
    printf("The copied string is \"%s\"\n", cstr);

    return 0;
}