#include "iostream"
int main(){
    std::cout << "Hello dear user, this is a very fair game! ;^)\n" << "The rules are simple:\n";
    std::cout << "You are gonna think of a number between 1 and 100, if I guess it correctly you pay me 1000$ and if I don't guess it correctly you pay me 100$!\n";
    std::cout << "Please tell me the number you are thinking of: ";
    int number;
    std::cin >> number;
    std::cout << "Great! Now I will try to guess your number...\n";
    std::cout << "Is your number " << number << "? (y/n): ";
    char answer;
    std::cin >> answer;
    if(answer == 'y' || answer == 'Y'){
        std::cout << "I guessed it correctly! You owe me 1000$!\n";
    }else{
        std::cout << "I guessed it incorrectly! You owe me 10000$!\n";
    }
    std::cout << "Thank you for playing this very fair game! ;^)\n";
    std::cout << "Goodbye, dont forget to pay me!!!!!\n";
    return 0;
}