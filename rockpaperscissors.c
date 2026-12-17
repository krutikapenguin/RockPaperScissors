#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main() {
 int user, computer;
 int userScore = 0, computerScore = 0;
 char playAgain = 'y';
 srand(time(0));
 do {
 printf("\n--- Rock Paper Scissors ---\n");
 printf("1. Rock\n");
 printf("2. Paper\n");
 printf("3. Scissors\n");
 printf("Enter your choice: ");
 scanf("%d", &user);
 if (user < 1 || user > 3) {
 printf("Invalid choice! Try again.\n");
 continue;
 }
 computer = rand() % 3 + 1;
 if (user == 1)
 printf("You chose Rock.\n");
 else if (user == 2)
 printf("You chose Paper.\n");
 else
 printf("You chose Scissors.\n");
if (computer == 1)
 printf("Computer chose Rock.\n");
 else if (computer == 2)
 printf("Computer chose Paper.\n");
 else
 printf("Computer chose Scissors.\n");
 if (user == computer) {
 printf("It's a tie!\n");
 }
 else if ((user == 1 && computer == 3) ||
 (user == 2 && computer == 1) ||
(user == 3 && computer == 2)) {
 printf("You win this round!\n");
 userScore++;
 }
 else {
 printf("Computer wins this round!\n");
 computerScore++;
 }
 printf("Score: You = %d, Computer = %d\n",
 userScore, computerScore);
 printf("Play again? (y/n): ");
 scanf(" %c", &playAgain);
 } while (playAgain == 'y' || playAgain == 'Y');
 printf("\n--- Final Score ---\n");
 printf("Your score: %d\n", userScore);
 printf("Computer score: %d\n", computerScore);
 if (userScore > computerScore)
 printf("You are the overall winner!\n");
 else if (computerScore > userScore)
 printf("Computer is the overall winner!\n");
 else
 printf("The game ends in a tie!\n");
 return 0;
}