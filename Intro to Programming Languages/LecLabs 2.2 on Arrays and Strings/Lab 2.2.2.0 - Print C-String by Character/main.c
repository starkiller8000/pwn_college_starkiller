/** CODE: add the include for printf */
#include <stdio.h>
/** CODE: declare and define print_string, which takes a c-string as an argument using [] 
 *          loop through the string until reaching a null terminator
 *          print each character 1 at a time          
*/

void print_string(char inputString[]) {
    for (int i=0; inputString[i] != '\0';i++) {
        printf("%c", inputString[i]);
    }
}
/** CODE: define main function with int argc and char *argv[] so that it get access the command args 
 *          loop through the arguments
 *              print "arg <FORMATTER>:"  
 *              call print_string function
 *              print a newline
 *          return that everything is ok
*/

int main(int argc, char *argv[]) {
    for (int i=1; i<argc;i++) {
        printf("arg %d: ", i);
        print_string(argv[i]);
    }
    printf("\n");
    return 0;
}