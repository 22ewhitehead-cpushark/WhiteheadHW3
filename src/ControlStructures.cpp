#include <iostream>
#include <string>
#include <ctime>

using namespace std;

int main(){
    int playAgain = 0;
    int computerChoice = 1;
    string playerChoice;
    srand(static_cast<unsigned int> (time(nullptr)));
    cout << "Welcome to Rock, Paper, Scissors, Lizard, Spock!" << endl;

    do{
        //TODO: Ask the player which option they will choose
        cout << "What option are you choosing (Rock, Paper, Scissors, Lizard, or Spock): ";
        cin >> playerChoice;
        srand(static_cast<unsigned int> (time(nullptr)));
        if(computerChoice){
            /*
            1 = Rock
            2 = Paper
            3 = Scissors
            4 = Lizard
            5 = Spock
            */
            //srand(time(0));
            computerChoice = (rand() % 5 + 1);
            switch (computerChoice){
                case 1:
                    cout << "Computer chose Rock";
                    break;
                case 2:
                    cout << "Computer chose Paper";
                    break;
                case 3:
                    cout << "Computer chose Scissors";
                    break;
                case 4:
                    cout << "Computer chose Lizard";
                    break;
                case 5:
                    cout << "Computer chose Spock";
                    break;
                default:
                    cout << "An error has occured";
            cout << endl;
            }
            //TODO: Generate a random number between 1 and 5
            //      for the computer's selection
        }
        cout << endl;
        if (playerChoice == "Rock"){
            if (computerChoice == 1){
                cout << "It's a tie";
            }
            else if (computerChoice == 2){
                cout << "Paper covers Rock! You lose!";
            }
            else if (computerChoice == 3){
                cout << "Rock crushes Scissors! You win!";
            }
            else if (computerChoice == 4){
                cout << "Rock crushes Lizard! You win!";
            }
            else if (computerChoice == 5) {
                cout << "Spock vaporizes Rock! You lose!";
            }
            else{
                cout << "An error has occured, please try again.";
            }
        }
        else if (playerChoice == "Paper"){
            if (computerChoice == 1){
                cout << "Paper covers Rock! You win!";
            }
            else if (computerChoice == 2){
                cout << "It's a tie!";
            }
            else if (computerChoice == 3){
                cout << "Scissors cut Paper! You lose!";
            }
            else if (computerChoice == 4){
                cout << "Lizard eats Paper! You lose!";
            }
            else if (computerChoice == 5) {
                cout << "Paper disproves Spock! You win!";
            }
            else{
                cout << "An error has occured, please try again.";
            }
        }
        else if (playerChoice == "Scissors"){
            if (computerChoice == 1){
                cout << "Rock crushes Scissors! You lose!";
            }
            else if (computerChoice == 2){
                cout << "Scissors cut Paper! You win!";
            }
            else if (computerChoice == 3){
                cout << "It's a tie";
            }
            else if (computerChoice == 4){
                cout << "Scissors decapitate Lizard! You win!";
            }
            else if (computerChoice == 5) {
                cout << "Spock smashes Scissors! You lose!";
            }
            else{
                cout << "An error has occured, please try again.";
            }
        }
        else if (playerChoice == "Lizard"){
            if (computerChoice == 1){
                cout << "Rock crushes Lizard! You lose!";
            }
            else if (computerChoice == 2){
                cout << "Lizard eats Paper! You win!";
            }
            else if (computerChoice == 3){
                cout << "Scissors decapitates Lizard! You lose!";
            }
            else if (computerChoice == 4){
                cout << "It's a tie";
            }
            else if (computerChoice == 5) {
                cout << "Lizard poisons Spock! You win!";
            }
            else{
                cout << "An error has occured, please try again.";
            }
        }
        else if (playerChoice == "Spock"){
            if (computerChoice == 1){
                cout << "Spock vaporizes Rock! You win!";
            }
            else if (computerChoice == 2){
                cout << "Paper disproves Spock! You lose!";
            }
            else if (computerChoice == 3){
                cout << "Spock smashes Scissors! You win!";
            }
            else if (computerChoice == 4){
                cout << "Lizard poisons Spock! You lose!";
            }
            else if (computerChoice == 5) {
                cout << "It's a tie";
            }
            else{
                cout << "An error has occured, please try again.";
            }
        }
        else{
            cout << "An error has occured, please try again.";
        }
        //TODO: Use a combination of switch and/or if statements to determine the winner
        //      and print it to the console. Please also set the result variable equal to
        //      the same string. The statements should be one of the of the following:
        //      "It's a tie!"
        //      "Scissors cut Paper!"
        //      "Paper covers Rock!"
        //      "Rock crushes Lizard!"
        //      "Lizard poisons Spock!"
        //      "Spock smashes Scissors!"
        //      "Scissors decapitates Lizard!"
        //      "Lizard eats Paper!"
        //      "Paper disproves Spock!"
        //      "Spock vaporizes Rock!"
        //      "Rock crushes Scissors!"
        //      The following statement after one of the above statements should be either:
        //      "You win!" or "You lose!"
        //      Example: 
        //      cout << "Paper disproves Spock! You win!" << endl;
        //      result = "Paper disproves Spock! You win!";

        do{
            cout << endl;
            cout << "Would you like to play again? (1) Yes (2) No: ";
            cin >> playAgain;
        }while(playAgain != 1 && playAgain != 2);
    }while(playAgain == 1);
    cout << "Thanks for playing Rock, Paper, Scissors, Lizard, Spock! \n";
    return 0;
}