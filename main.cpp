//main.cpp
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <random>
#include <ios>
#include <limits>
#include "myTypes.hpp"

bool compareCard (int val, int prevVal, bool choice) {
    return choice ? val >= prevVal : val <= prevVal;
}

bool userInput() {
    while (true) {
        int input {};
        if (std::cin >> input && (input == 1 || input == 2)) {
            return input == 1;
        }
        std::cout << "Invalid input. \n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

int main() {

    bool result {true};
    bool userChoice {};
    Deck deck {{}};
    deck.generateDeck();
    deck.shuffle();

    std::cout << "\t\t\t\tWelcome to Higher or Lower!\n";
    
    Card drawnCard = deck.draw();
    Card prevCard = drawnCard;

    while (result) {
        std::cout << "Previous card was: " << prevCard.getSuit() << " of " << prevCard.getValue() << "\n";
        std::cout << "Make a choice: \n";
        std::cout << "1) Higher \n";
        std::cout << "2) Lower \n";

        userChoice = {userInput()};

        drawnCard = deck.draw();
        std::cout << "Your draw was: " << drawnCard.getSuit() << " of " << drawnCard.getValue() << "\n";
        result = compareCard(drawnCard.getValue(), prevCard.getValue(), userChoice);
        std::cout << (result ? "Nice job! Keep going!" : "Sorry, start over?");
    }

    return 0;
}
