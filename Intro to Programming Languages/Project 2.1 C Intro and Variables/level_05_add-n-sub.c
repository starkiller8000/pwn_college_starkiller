#include <stdio.h>
#include <stdbool.h>

int current_value = 0;  
/** 
 * CODE: create a function 
 *       char menu();
 *          CODE: Print out the following menu
 *                1. Add to count
 *                2. Subtract from count 
 *                3. Exit
 *           CODE: get user input and DON'T forget to clear the buffer  
 *           CODE: print "You Entered: ", the value entered, and a newline
 *           CODE: return entered value
*/
char menu() {
    printf("1. Add to count\n2. Subtract from count\n3. Exit\n");
    char inputChar;
    scanf(" %c", &inputChar); // space before %c override all previous space

    int c;
    while ((c = getchar()) != '\n' && c != EOF) {} //clear the buffer

    printf("You Entered: %c\n", inputChar);
    return inputChar;
}
/** 
 * CODE: create a function 
 *       int get_entry(char action[])
 *           CODE: print "Enter value to %s: " and use the parameter action 
 *           CODE: Read in an integer value, 
 *                 Which format specifier for an integer?
 *                 Do you need to clear the buffer?
 *           CODE: Print "The value entered is ", then print the value followed by a newline
 *             
 *           CODE: Return the value entered
*/

int get_entry(char action[]) {
    int inputInt = 0;
    printf("Enter value to %s", action);
    scanf("%d", &inputInt);
    printf("The value entered is %d\n", inputInt);
    return inputInt;
}

/**
 * CODE: create the following function above main
 *       void add_to_value();
 *           CODE: get a value from the user using get_entry
 *           CODE: add the entered value to the current_value variable     
*/

void add_to_value() {
    current_value += get_entry("add");
}

/**
 * CODE: create a function above main
 *       void subtract_from_value();
 *            CODE: get a value from the user using get_entry
 *            CODE: subtract the entered value from the current_value variable
*/

void subtract_from_value() {
    current_value -= get_entry("subtract");
}

int main() {  
    
    /**
     * CODE: add a GLOBAL variable called current_value of type int and initialize it to 0 
     *           
     * CODE: create an infinite loop
     *     CODE: call menu
     * 
     *     CODE: The function add_to_value is called when the user's input is 1
     *          
     *     CODE: The function subtract_from_value is called when the user's input is 2
     * 
     *     CODE: Exit the loop when the input is 3
     * 
     *     CODE: add print "current value = ", print out the value, then print a newline
     * 
     * CODE: END THE LOOP  
     * 
     * CODE: print "Exiting.\n"
    */
    bool running = true;
    while(running) {
        char inputOption = menu();
        switch (inputOption) {
            case '1':
                add_to_value();
                break;
            case '2':
                subtract_from_value();
                break;
            case '3':
                running = false;
                printf("Exiting.\n");
                break;
            default:
                break;
        }
        printf("current value = %d\n", current_value);
    }
    return 0;
}