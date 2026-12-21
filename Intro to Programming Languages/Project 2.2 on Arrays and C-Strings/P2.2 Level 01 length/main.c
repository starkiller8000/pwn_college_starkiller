/** CODE: include stdio.h */
#include <stdio.h>

/**
 * CODE: Function to compute the length of the C-string
 *       int string_length( char str[])
 *           The function should loop through a c-string and return the number of characters in the c-string
 *           example: "Smurf\0" == 5
 */

int string_length(char str[]) {
    int i = 0;
    while (str[i] != '\0') {
        i++;
    }
    return i;
}

/**
 * CODE: The main function which must receive command parameters (argc, argv) 
 *       Check to make sure that only 1 argument is used (HINT: argc will equal 2)
 *       if the argument is incorrect then 
 *           printf("Error wrong number of parameters, usage: %s arg1 \n", argv[0]);
 *           return 99
 *       print "The received string is " then print argument 1 and a newline
 *       call string_length passing in argument 1
 *       print "The string length is " then print the length of argument 1 and a newline
 *       return 0
 *       
*/

int main(int argc, char *argv[]) {
    if (argc!=2) {
        printf("Error wrong number of parameters, usage: %s arg1 \n", argv[0]);
        return 99;
    }
    printf("The received string is %s\n", argv[1]);
    printf("The string length is %d\n", string_length(argv[1]));
    return 0;
}