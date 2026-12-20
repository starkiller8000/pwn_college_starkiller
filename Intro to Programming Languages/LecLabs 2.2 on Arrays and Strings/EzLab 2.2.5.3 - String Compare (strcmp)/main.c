
#include<string.h>
#include<stdio.h>

int main(){
    char str1[] = "String1";
    char str4[] = "String4";
    
    // CODE: Replace XXXXX with string compare of str1 to str1
    printf("Compare str1 to str1 == %d\n" , strcmp(str1, str1) );
    // CODE: Replace YYYYY with string compare of str1 to str4
    printf("Compare str1 to str4 == %d\n" , strcmp(str1, str4) );

    printf("Interesting, the difference betweeen ");
    printf("str1[6] = %c and str4[6] = %c of %d ", str1[6], str4[6], str1[6]-str4[6]);
    // CODE: Replace YYYYY with string compare of str1 to str4
    printf("is the same as strcmp(str1,str4) of %d\n", strcmp(str1, str4));
    
}

