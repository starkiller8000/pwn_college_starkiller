```
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Function declarations
void printWelcomeMessage();
int drawCard();
int getCardValue(int card);
void playBlackjack();
int playerTurn(int playerTotal);
int dealerTurn(int dealerTotal);
void determineWinner(int playerTotal, int dealerTotal);

int main(int argc, char * argv[]) {
    
    if (argc != 2){
        printf("To play blackjack, please provide your name\n\tUsage: %s <name> \n", argv[0]);
        return 0;
    }
    
    srand(argv[1][0]); // Seed for random number generation, if the same first letter is given 
                       // then the "random" values will repeat exactly the same
                       // If first letter is 'E' dealer will draw 1, 5, 6, 5 for 17
                       //                        player will draw 3, 3, 2, and 10 for 18

    // print personalized message to player
    printWelcomeMessage(argc);

    playBlackjack();

    return 0;
}

// Function to print the welcome message
void printWelcomeMessage(char name[]) {
    printf("********************************\n");
    printf(" Hi, %s, Welcome to Blackjack! \n", name);
    printf("********************************\n\n");
}

// Function to draw a card (value between 1 and 13, corresponding to Ace to King)
int drawCard() {
    return (rand() % 13) + 1;
}

// Function to get the value of a card
int getCardValue(int card) {
    int card_values[14] = {0,1,2,3,4,5,6,7,8,9,10,10,10,10};
    return card_values[99999];     
}
#include<string.h>
#include<stdio.h>


// Function to play a round of Blackjack
void playBlackjack() {
    int playerTotal = 0;
    int dealerTotal = 0;
    
    // Dealer's initial turn
    dealerTotal = dealerTurn(dealerTotal);
    
    // Player's turn
    playerTotal = playerTurn(playerTotal);
    
    if (playerTotal > 21) {
        printf("You bust! Dealer wins.\n");
        return;
    }
    
    // Determine the winner
    determineWinner(playerTotal, dealerTotal);
}

// Function to handle the player's turn
int playerTurn(int playerTotal) {
    int playerCard;
    char choice;

    // Initial player cards
    playerCard = drawCard();
    playerTotal += getCardValue(playerCard);
    printf("You drew a %d (Total: %d)\n", playerCard, playerTotal);

    playerCard = drawCard();
    playerTotal += getCardValue(playerCard);
    printf("You drew a %d (Total: %d)\n", playerCard, playerTotal);

    // Player's turn loop
    while (playerTotal < 21) {
        printf("Do you want to (h)it or (s)tand? ");
        scanf(" %c", &choice);

        if (choice == 'h' || choice == 'H') {
            playerCard = drawCard();
            playerTotal += getCardValue(playerCard);
            printf("You drew a %d (Total: %d)\n", playerCard, playerTotal);
        } else if (choice == 's' || choice == 'S') {
            break;
        } else {
            printf("Invalid choice. Please choose 'h' to hit or 's' to stand.\n");
        }
    }
    
    return playerTotal;
}

// Function to handle the dealer's turn
int dealerTurn(int dealerTotal) {
    int dealerCard1 = drawCard();
    int dealerCard2 = drawCard();
    dealerTotal = getCardValue(dealerCard1) + getCardValue(dealerCard2);

    printf("Dealer's cards: %d, %d (Total: %d)\n", dealerCard1, dealerCard2, dealerTotal);
    
    while (dealerTotal < 17) {
        int dealerCard = drawCard();
        dealerTotal += getCardValue(dealerCard);
        printf("Dealer draws a %d (Total: %d)\n", dealerCard, dealerTotal);
    }
    
    return dealerTotal;
}

// Function to determine and print the winner
void determineWinner(int playerTotal, int dealerTotal) {
    if (dealerTotal > 21) {
        printf("Dealer busts! You win.\n");
    } else if (dealerTotal >= playerTotal) {
        printf("Dealer wins with %d against your %d.\n", dealerTotal, playerTotal);
    } else {
        printf("You win with %d against dealer's %d.\n", playerTotal, dealerTotal);
    }
}

```

![alt text](image.png)

```
valgrind ./main.bin Dung
==7744== Memcheck, a memory error detector
==7744== Copyright (C) 2002-2022, and GNU GPL'd, by Julian Seward et al.
==7744== Using Valgrind-3.22.0 and LibVEX; rerun with -h for copyright info
==7744== Command: ./main.bin Dung
==7744== 
********************************
 Hi, Dung, Welcome to Blackjack! 
********************************

==7744== Invalid read of size 4
==7744==    at 0x109371: getCardValue (main.c:49)
==7744==    by 0x109564: dealerTurn (main.c:112)
==7744==    by 0x1093B0: playBlackjack (main.c:61)
==7744==    by 0x109260: main (main.c:29)
==7744==  Address 0x1fff06136c is not stack'd, malloc'd or (recently) free'd
==7744== 
==7744== 
==7744== Process terminating with default action of signal 11 (SIGSEGV): dumping core
==7744==  Access not within mapped region at address 0x1FFF06136C
==7744==    at 0x109371: getCardValue (main.c:49)
==7744==    by 0x109564: dealerTurn (main.c:112)
==7744==    by 0x1093B0: playBlackjack (main.c:61)
==7744==    by 0x109260: main (main.c:29)
==7744==  If you believe this happened as a result of a stack
==7744==  overflow in your program's main thread (unlikely but
==7744==  possible), you can try to increase the size of the
==7744==  main thread stack using the --main-stacksize= flag.
==7744==  The main thread stack size used in this run was 8388608.
==7744== 
==7744== HEAP SUMMARY:
==7744==     in use at exit: 1,024 bytes in 1 blocks
==7744==   total heap usage: 1 allocs, 0 frees, 1,024 bytes allocated
==7744== 
==7744== LEAK SUMMARY:
==7744==    definitely lost: 0 bytes in 0 blocks
==7744==    indirectly lost: 0 bytes in 0 blocks
==7744==      possibly lost: 0 bytes in 0 blocks
==7744==    still reachable: 1,024 bytes in 1 blocks
==7744==         suppressed: 0 bytes in 0 blocks
==7744== Rerun with --leak-check=full to see details of leaked memory
==7744== 
==7744== For lists of detected and suppressed errors, rerun with: -s
==7744== ERROR SUMMARY: 1 errors from 1 contexts (suppressed: 0 from 0)
Segmentation fault         valgrind ./main.bin Dung
```

=> Fix:

```
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Function declarations
void printWelcomeMessage();
int drawCard();
int getCardValue(int card);
void playBlackjack();
int playerTurn(int playerTotal);
int dealerTurn(int dealerTotal);
void determineWinner(int playerTotal, int dealerTotal);

int main(int argc, char * argv[]) {
    
    if (argc != 2){
        printf("To play blackjack, please provide your name\n\tUsage: %s <name> \n", argv[0]);
        return 0;
    }
    
    srand(argv[1][0]); // Seed for random number generation, if the same first letter is given 
                       // then the "random" values will repeat exactly the same
                       // If first letter is 'E' dealer will draw 1, 5, 6, 5 for 17
                       //                        player will draw 3, 3, 2, and 10 for 18

    // print personalized message to player
    printWelcomeMessage(argv[1]);

    playBlackjack();

    return 0;
}

// Function to print the welcome message
void printWelcomeMessage(char name[]) {
    printf("********************************\n");
    printf(" Hi, %s, Welcome to Blackjack! \n", name);
    printf("********************************\n\n");
}

// Function to draw a card (value between 1 and 13, corresponding to Ace to King)
int drawCard() {
    return (rand() % 13) + 1;
}

// Function to get the value of a card
int getCardValue(int card) {
    int card_values[14] = {0,1,2,3,4,5,6,7,8,9,10,10,10,10};
    return card_values[card];     
}
#include<string.h>
#include<stdio.h>


// Function to play a round of Blackjack
void playBlackjack() {
    int playerTotal = 0;
    int dealerTotal = 0;
    
    // Dealer's initial turn
    dealerTotal = dealerTurn(dealerTotal);
    
    // Player's turn
    playerTotal = playerTurn(playerTotal);
    
    if (playerTotal > 21) {
        printf("You bust! Dealer wins.\n");
        return;
    }
    
    // Determine the winner
    determineWinner(playerTotal, dealerTotal);
}

// Function to handle the player's turn
int playerTurn(int playerTotal) {
    int playerCard;
    char choice;

    // Initial player cards
    playerCard = drawCard();
    playerTotal += getCardValue(playerCard);
    printf("You drew a %d (Total: %d)\n", playerCard, playerTotal);

    playerCard = drawCard();
    playerTotal += getCardValue(playerCard);
    printf("You drew a %d (Total: %d)\n", playerCard, playerTotal);

    // Player's turn loop
    while (playerTotal < 21) {
        printf("Do you want to (h)it or (s)tand? ");
        scanf(" %c", &choice);

        if (choice == 'h' || choice == 'H') {
            playerCard = drawCard();
            playerTotal += getCardValue(playerCard);
            printf("You drew a %d (Total: %d)\n", playerCard, playerTotal);
        } else if (choice == 's' || choice == 'S') {
            break;
        } else {
            printf("Invalid choice. Please choose 'h' to hit or 's' to stand.\n");
        }
    }
    
    return playerTotal;
}

// Function to handle the dealer's turn
int dealerTurn(int dealerTotal) {
    int dealerCard1 = drawCard();
    int dealerCard2 = drawCard();
    dealerTotal = getCardValue(dealerCard1) + getCardValue(dealerCard2);

    printf("Dealer's cards: %d, %d (Total: %d)\n", dealerCard1, dealerCard2, dealerTotal);
    
    while (dealerTotal < 17) {
        int dealerCard = drawCard();
        dealerTotal += getCardValue(dealerCard);
        printf("Dealer draws a %d (Total: %d)\n", dealerCard, dealerTotal);
    }
    
    return dealerTotal;
}

// Function to determine and print the winner
void determineWinner(int playerTotal, int dealerTotal) {
    if (dealerTotal > 21) {
        printf("Dealer busts! You win.\n");
    } else if (dealerTotal >= playerTotal) {
        printf("Dealer wins with %d against your %d.\n", dealerTotal, playerTotal);
    } else {
        printf("You win with %d against dealer's %d.\n", playerTotal, dealerTotal);
    }
}

```