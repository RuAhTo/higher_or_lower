//myTypes.hpp
#ifndef myTypes
#define myTypes
#include <iostream>
#include <vector>
#include <random>
#include <algorithm>

enum class Suit {
    CLUB,
    DIAMOND,
    HEART,
    SPADE
};

class Card {
    private:
    int value_;
    Suit suit_;

    public:
    Card(int v, Suit s)
        : value_(v), suit_(s)
    {}

    int getValue() {
        return value_;
    }

    void updateCard(int v, Suit s) {
        value_ = v;
        suit_ = s;
    }

    std::string getSuit() {
        if (suit_ == Suit::CLUB) {
            return "Club";
        }
        if (suit_ == Suit::DIAMOND) {
            return "Diamond";
        }
        if (suit_ == Suit::HEART) {
            return "Heart";
        }
        else {
            return "Spade";
        }
    }

    Card generateCard(int val, Suit suit) {
        Card newCard {val, suit};
        return newCard;
    }
};

class Deck {
    public:
    std::vector<Card> cards_;

    void generateDeck() {
        for(int i = 1; i <= 4; i++) {
            Suit currentSuit {};

            switch(i) {
                case 1:
                    currentSuit = Suit::CLUB;
                    break;
                case 2:
                    currentSuit = Suit::DIAMOND;
                    break;
                case 3:
                    currentSuit = Suit::HEART;
                    break;
                case 4:
                    currentSuit = Suit::SPADE;
                    break;
            }

            for(int i = 1; i <= 13; i++) {
                cards_.emplace_back(i, currentSuit);
            }
        }
    };

    void printDeck() {
        for(int i = 0; i < cards_.size(); i++){
            std::cout << cards_.at(i).getSuit() << " of " << cards_.at(i).getValue() << "\n";
        }
    }

    Card draw() {
        Card drawnCard = cards_.back();
        cards_.pop_back();
        return drawnCard;
    }

    void shuffle() {
        auto rng = std::default_random_engine {std::random_device{}()};
        std::ranges::shuffle(cards_, rng);
    }
};

#endif
