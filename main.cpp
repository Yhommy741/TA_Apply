# include "PokerCard.h"

int main() {
    PokerDeck deck;
    deck.CreateDeck();
    deck.PrintDeck();

    std::cout << "\nDrawing top card:\n";
    CardNode* topCard = deck.DrawTop();
    if(topCard) {
        std::cout << "Drawn Card: " << topCard->rank << topCard->suit << "\n";
        delete topCard;
    }
    deck.PrintDeck();

    std::cout << "\nDrawing bottom card:\n";
    CardNode* bottomCard = deck.DrawBottom();
    if(bottomCard) {
        std::cout << "Drawn Card: " << bottomCard->rank << bottomCard->suit << "\n";
        delete bottomCard;
    }
    deck.PrintDeck();

    std::cout << "\nDrawing card at index 10:\n";
    CardNode* indexCard = deck.DrawAt(10);
    if(indexCard) {
        std::cout << "Drawn Card: " << indexCard->rank << indexCard->suit << "\n";
        delete indexCard;
    }
    deck.PrintDeck();

    return 0;
}