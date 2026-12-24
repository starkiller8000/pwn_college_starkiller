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