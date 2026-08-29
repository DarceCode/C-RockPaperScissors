#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int getUserChoice(void);
int getComputerChoice(void);
void checkWinner(int userChoice, int computerChoice);

int main(void){
    srand((unsigned)time(NULL));

    printf("====== ROCK PAPER SCISSORS ======\n");

    int userChoice = getUserChoice();
    int computerChoice = getComputerChoice();

    switch(userChoice){
    case 1:
        printf("You chose ROCK\n");
        break;
    case 2:
        printf("You chose PAPER\n");
        break;
    case 3:
        printf("You chose SCISSORS\n");
        break;
    default:
        break;
    }

    switch(computerChoice){
    case 1:
        printf("Computer chose ROCK\n");
        break;
    case 2:
        printf("Computer chose PAPER\n");
        break;
    case 3:
        printf("Computer chose SCISSORS\n");
        break;
    default:
        break;
    }

    checkWinner(userChoice, computerChoice);

    return 0;
}

int getUserChoice(){
    int choice = 0;
    do{
        printf("Enter a choice\n");
        printf("1. ROCK\n");
        printf("2. PAPER\n");
        printf("3. SCISSORS\n");
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1) {
            int c;
            while ((c = getchar()) != '\n' && c != EOF) {}
            choice = 0;
        }
    } while(choice > 3 || choice < 1);
    return choice;
}

int getComputerChoice(){
    return (rand() % 3) + 1;
}

void checkWinner(int userChoice, int computerChoice){
    if (userChoice == computerChoice){
        printf("ITS A TIE\n");
    }
    else if ((userChoice == 1 && computerChoice == 3) ||
             (userChoice == 2 && computerChoice == 1) ||
             (userChoice == 3 && computerChoice == 2)){
        printf("YOU WIN!\n");
    }
    else{
        printf("YOU LOSE!\n");
    }
}
