#include <iostream>
#include <string>

struct CardNode
{
    std::string rank;
    char suit;
    CardNode *next = nullptr;
};

class PokerDeck
{
private:
    CardNode *head = nullptr;

public:
    // Create Deck 52 cards starting from Ace to King 
    //for each suit [Spades, Hearts, Diamonds, Clubs] 
    //(Top = head) (Clover on top)
    void CreateDeck()
    {
        std::string ranks[] = {"A", "2", "3", "4", "5", "6", "7", "8", "9", "10", "J", "Q", "K"};
        char suits[] = {'S', 'H', 'D', 'C'};

        for (char s : suits)
        {
            for (const std::string &r : ranks)
            {
                AddCardTop(r, s);
            }
        }
    }

    // Add card to Top Deck (head)
    void AddCardTop(const std::string &rank, char suit)
    {
        CardNode *node = new CardNode{rank, suit};
        node->next = head;
        head = node;
    }

    // Draw card from Top Deck (head)
    CardNode *DrawTop()
    {
        if (!head)
            return nullptr;
        CardNode *node = head;
        head = head->next;
        node->next = nullptr;
        return node;
    }

    // Draw card from Bottom Deck
    CardNode *DrawBottom()
    {
        if (!head)
            return nullptr;
        if (!head->next)
        {
            CardNode *node = head;
            head = nullptr;
            return node;
        }

        CardNode *temp = head;
        while (temp->next && temp->next->next)
        {
            temp = temp->next;
        }
        CardNode *node = temp->next;
        temp->next = nullptr;
        return node;
    }

    // Draw card at specific index
    CardNode *DrawAt(int index)
    {
        if (index < 0 || !head)
            return nullptr;
        if (index == 0)
            return DrawTop();

        CardNode *temp = head;
        for (int i = 0; i < index - 1; i++)
        {
            if (!temp->next)
                return nullptr;
            temp = temp->next;
        }

        if (!temp->next)
            return nullptr;
        CardNode *node = temp->next;
        temp->next = node->next;
        node->next = nullptr;
        return node;
    }

    // print deck from top to bottom
    void PrintDeck()
    {
        CardNode *temp = head;
        while (temp)
        {
            std::cout << temp->rank << temp->suit << " ";
            temp = temp->next;
        }
        std::cout << std::endl;
    }
};
