#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_SIZE 100

typedef struct Score{
    char name[MAX_SIZE];
    int score;
} Score; 

long size = 0;
Score scores[5] = {{"level1",88}, {"level2", 99}, {"level3", 100}, {"level4", 100}};

void print_grades(Score scores[], int size) {    
    
    for(int i = 0; i < size; i++) {                                     
        printf("%s %d\n", scores[i].name, scores[i].score);
    }
    
}

int sum_scores(Score scores[], int size) {    
    int sum;
    for(int i = 0; i < size; i++) {                                     
        sum = sum + scores[i].score;
    }
    return sum;
}

int main(int argc, char *argv[]) {
    
    if (argc < 2){
        printf("Please provide a title\nUsage: %s 'Title'\n", argv[0]);
        return 0;
    }
        
    size = sizeof(scores)/sizeof(scores[0])-1;                           // only works on arrays when the size is known at compile time
    int scoresum = sum_scores(scores, size);
    
    printf("Title: %s\n", argv[1] );
    print_grades(scores, size);
    printf("----------------\n");
    printf("Sum: %d\n", scoresum);    

    return 0;
}
