#include <stdio.h>

/**
 * This program has a few bugs in it for you to find.
 * The program takes in a value as an integer and then prints it out. Then, it takes in another integer and prints it out. 
 * Finally, it calculates the sum of the two integers and prints it out. 
 */ 
int main() {                                                            
   
    int num1, num2, sum=0;
    
    // take in value one
    printf("Enter first integer: ");
    scanf("%d", &num1);
    printf("You entered: %d\n", num1);

    // take in value two
    printf("Enter second integer: ");
    scanf("%d", &num2);
    printf("You entered: %d\n", num2);

    // calculate sum
    sum = num1+num2;
    printf("Sum of the two integers: %d\n", sum);
    return 0;
}
