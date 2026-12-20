
#include<string.h>
#include<stdio.h>

int main(){
    char str1[] = "Think of concatenation as giving strings a big hug, ";
    char str2[] = "bringing them together to form one happy, unified string!";
    char result[strlen(str1)+strlen(str2)];

    // CODE: Initialize result to empty string (hint: set first character of c-string to null terminator)
    
    result[0] = '\0';
    // CODE: concatenate str1 to result
    strcat(result, str1);
    
    // CODE: concatenate str2 to result 
    strcat(result, str2);

    printf("%s\n", result );
    
    char str3[] = "ENDSTART";
    char endresult[100] = ""; // this one is initialized for you
    
    // CODE: concatenate the entire str3 variable to endresult
    strcat(endresult, str3); 
    // CODE: add a space to endresult
    strcat(endresult, " ");

    // CODE: concatenate the first 4 characters of str3 to the end of endresult
    strncat(endresult, str3, 4); 

    // should print out "END START ENDS"
    printf("%s\n", endresult);
}

