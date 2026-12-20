
#include<string.h>
#include<stdio.h>

int main(){
    char dest[100] = "";
    // Fun fact: strcpy stands for "string copy" and is used to copy one string to another!
    // But be careful: it doesn't check for buffer overflows!
    char src1[] = "strcpy: because sometimes you just gotta live dangerously.";
        
    // CODE: copy the entire src1 to dest
    strcpy(dest, src1);

    printf("%s\n", dest);

    char src2[] = "strncpy: the safety scissors of C string functions, but still sharp enough to cause problems.";
    
    // CODE: copy the first 50 characters of src2 to dest
    
    strncpy(dest, src2, 50);
    // strncpy copies exactly the requested number of characters, which means it does not include the null termintor at index 55.
    // CODE: set character at index 50 to be '\0'
    dest[50] = '\0';

    printf("%s", dest);
    printf(".\n");
    
    return 0;
}

