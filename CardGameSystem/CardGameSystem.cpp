// CardGameSystem.cpp : This file contains the 'main' function. Program execution begins and ends there.

/*
  ______     ___      _  __     ___     ______
 /_   _//   / _ \\   | |/ //   / _ \\  |      \\
   | ||    / //\ \\  | ' //   | / \ || |  --   //
  _| ||   |  ___  || | . \\   | \_/ || |  --  \\
 /__//    |_||  |_|| |_|\_\\   \___//  |______//
 `--`     `-`   `-`  `-` --`   `---`   `------`

Name: Jakob Brousseau
Student # : 4418328
Date : 2026/05/27 | YYYY / MM / DD
Description : Card Game System | Lab 04
*/


#include <Windows.h>
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;


// ================= CARD STRUCT =================
struct Card {
    string rank;
    string suit;
    int rankValue = NULL;
    int suitValue = NULL;
};





// ================= FUNCTION DECLARATIONS =================
void buildDeck(Card deck[]);
void shuffleDeck(Card deck[]);
void displayDeck(Card deck[]);
void displayHand(Card hand[]);
void dealHand(Card deck[], Card hand[]);
void sortHand(Card hand[]);
void sortByRank(Card deck[], int size);
void sortBySuit(Card deck[], int size);
void searchHand(Card hand[]);

void cosFunct();





// ================= CONSTANTS =================
const int DECK_SIZE = 52;
const int HAND_SIZE = 5;





// ================= MAIN FUNCTION =================
int main() {

    SetConsoleOutputCP(CP_UTF8);
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);

    srand(time(0));

    Card deckArray[DECK_SIZE];
    Card handArray[HAND_SIZE];

    buildDeck(deckArray);
    dealHand(deckArray, handArray);

    int choiceNum;
    bool exitValue = false, handDealt = false;
    char programExitVar;

    cosFunct();

    do {

        std::cout << endl << "===== CARD MENU =====" << endl;
        std::cout << "1. Shuffle Deck" << endl;
        std::cout << "2. Sort Deck by Value" << endl;
        std::cout << "3. Sort Deck by Suit" << endl;
        std::cout << "4. Deal Hand (5 Cards)" << endl;
        std::cout << "5. Sort Hand" << endl;
        std::cout << "6. Search Hand" << endl;
        std::cout << "7. Exit" << "\n\n";

        std::cout << "/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\" << "\n\n";

        do {
            std::cout << "Enter your choice: ";

            cin >> choiceNum;
            while (cin.fail()) {
                cin.clear();
                cin.ignore(1000, '\n');
            }

            if (choiceNum > 7 || choiceNum < 1) {
                std::cout << "Invalid input." << "\n\n";
            }
            else if (choiceNum <= 7 && choiceNum >= 1) {
                exitValue = true;
            }

        } while (exitValue == false);

        exitValue = false;


        // SWITCH STATEMENT

        switch (choiceNum) {

        case 1:
            shuffleDeck(deckArray);
            displayDeck(deckArray);
            std::cout << "\n" << "/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\" << "\n";
            break;
        case 2:
            sortByRank(deckArray, DECK_SIZE);
            displayDeck(deckArray);
            std::cout << "\n" << "/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\" << "\n";
            break;
        case 3:
            sortBySuit(deckArray, DECK_SIZE); 
            displayDeck(deckArray);
            std::cout << "\n" << "/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\" << "\n";
            break;
        case 4:
            dealHand(deckArray, handArray);
            displayHand(handArray);

            std::cout << "Hand successfully dealt." << endl;
            std::cout << "\n" << "/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\" << "\n";
            break;
        case 5:
            sortHand(handArray);
            displayHand(handArray);
            std::cout << "\n" << "/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\" << "\n";
            break;
        case 6:
            searchHand(handArray);
            displayHand(handArray);
            std::cout << "\n" << "/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\" << "\n";
            break;
        case 7:

            std::cout << "\n" << "/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\" << "\n\n";

            std::cout << "Are you sure you would like to exit the program?" << "\n\n";

            do
            {
                std::cout << "Y/N: ";
                cin >> programExitVar;

                while (cin.fail()) {
                    cin.clear();
                    cin.ignore(1000, '\n');
                }

                if (programExitVar == 'Y' || programExitVar == 'y') {
                    std::cout << "\n" << "/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\" << "\n\n";
                    std::cout << "Thank you for playing!" << "\n";
                    std::cout << "\n" << "/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\" << "\n";
                    return 10;
                }
                else if (programExitVar == 'N' || programExitVar == 'n') {
                    exitValue = true;
                }
                else {
                    std::cout << "\n" << "/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\" << "\n\n";

                    std::cout << "Invalid Character." << "\n\n";
                }

            } while (exitValue == false);

            exitValue = false;

            std::cout << "\n" << "/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\" << "\n";

            break;
        }

    } while (true);

    return 1;
}





// ================= BUILD DECK FUNCTION =================
void buildDeck(Card deck[]) {
    string ranks[] = { "2", "3", "4", "5", "6", "7", "8", "9", "10", "J", "Q", "K", "A" };
    string suits[] = { "♥", "♣", "♦", "♠" };

    int index = 0;

    for (int s = 0; s < 4; s++) {
        for (int r = 0; r < 13; r++) {

            deck[index].rank = ranks[r];
            deck[index].rankValue = (r + 2);
            deck[index].suit = suits[s];
            deck[index].suitValue = (s + 1);

            index++;
        }
    }
}





// ================= SHUFFLE DECK FUNCTION =================
void shuffleDeck(Card deck[]) {

    for (int i = 0; i < 200; i++) {

        int a = rand() % DECK_SIZE;
        int b = rand() % DECK_SIZE;

        do {
            a = rand() % DECK_SIZE;
            b = rand() % DECK_SIZE;
        } while (a == b);

        swap(deck[a], deck[b]);

    }

    std::cout << "Deck Successfully Shuffled." << endl;

    std::cout << "\n" << "/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\" << "\n";
}





// ================= DECK DISPLAY FUNCTION =================
void displayDeck(Card deck[])
{
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);

    cout << "\n===== DECK (52 CARDS) =====\n\n";

    // ==== ROW 1: RANKS ====
    for (int i = 0; i < DECK_SIZE; i++)
    {
        cout << deck[i].rank;

        // FIX: alignment per slot
        if (deck[i].rank == "10")
            cout << "";   // 2-char rank
        else
            cout << " ";  // 1-char rank padding

        cout << "";       // spacing between cards
    }

    cout << "\n";

    // ==== ROW 2: SUITS ====
    for (int i = 0; i < DECK_SIZE; i++)
    {
        if (deck[i].suit == "♥" || deck[i].suit == "♦")
            SetConsoleTextAttribute(hConsole, 12); // red
        else
            SetConsoleTextAttribute(hConsole, 7);

        cout << deck[i].suit;

        SetConsoleTextAttribute(hConsole, 7);

        // FIX: must match rank spacing exactly
        if (deck[i].rank == "10")
            cout << " ";   // align under 10
        else
            cout << " ";

        cout << "";       // spacing between cards
    }

    cout << "\n";
}





// ================= DISPLAY HAND FUNCTION =================
void displayHand(Card hand[])
{
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);

    cout << "\n===== PLAYER HAND =====\n";

    // ==== TOP BORDER ====
    for (int i = 0; i < HAND_SIZE; i++)
    {
        cout << "+-----+ ";
    }
    cout << endl;

    // ==== TOP RANK ====
    for (int i = 0; i < HAND_SIZE; i++)
    {
        cout << "| " << hand[i].rank;

        if (hand[i].rank.length() == 1)
            cout << "   | ";
        else
            cout << "  | ";
    }
    cout << endl;

    // ==== SUIT ROW ====
    for (int i = 0; i < HAND_SIZE; i++)
    {
        cout << "|  ";

        // red suits
        if (hand[i].suit == "♥" || hand[i].suit == "♦")
            SetConsoleTextAttribute(hConsole, 12);
        else
            SetConsoleTextAttribute(hConsole, 7);

        cout << hand[i].suit;

        SetConsoleTextAttribute(hConsole, 7);

        cout << "  | ";
    }
    cout << endl;

    // ==== BOTTOM RANK ====
    for (int i = 0; i < HAND_SIZE; i++)
    {
        if (hand[i].rank.length() == 1)
        {
            cout << "|    " << hand[i].rank << "| ";
        }
        else
        {
            cout << "|   " << hand[i].rank << "| ";
        }
    }
    cout << endl;

    // ================= BOTTOM BORDER =================
    for (int i = 0; i < HAND_SIZE; i++)
    {
        cout << "+-----+ ";
    }
    cout << endl;
}





// ================= DEAL HAND FUNCTION =================
void dealHand(Card deck[], Card hand[]) {

    for (int i = 0; i < 5; i++) {

        hand[i].rank = deck[i].rank;
        hand[i].rankValue = deck[i].rankValue;
        hand[i].suit = deck[i].suit;
        hand[i].suitValue = deck[i].suitValue;

    }

}





// ================= SORT HAND FUNCTION =================
void sortHand(Card hand[]) {

    for (int i = 0; i < HAND_SIZE; i++) {

        int smallNum = i;

        for (int j = i + 1; j < HAND_SIZE; j++) {

            if (hand[smallNum].rankValue > hand[j].rankValue) {
                smallNum = j;
            }
        }

        swap(hand[i], hand[smallNum]);
    }

    std::cout << "Hand successfully sorted." << endl;

    std::cout << "\n" << "/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\" << "\n";
}





// ================= SORT BY RANK FUNCTION =================
void sortByRank(Card deck[], int size) {

    for (int i = 0; i < size; i++) {

        int smallNum = i;

        for (int j = i + 1; j < size; j++) {

            if (deck[smallNum].rankValue > deck[j].rankValue) {
                smallNum = j;
            }
        }

        swap(deck[i], deck[smallNum]);

    }

    std::cout << "Deck sorted by rank successfully." << endl;

    std::cout << "\n" << "/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\" << "\n";
}





// ================= SORT BY SUIT FUNCTION =================
void sortBySuit(Card deck[], int size) {

    for (int i = 0; i < size; i++) {

        int smallNum = i;

        for (int j = i + 1; j < size; j++) {

            if (deck[smallNum].suitValue > deck[j].suitValue) {
                smallNum = j;
            }
        }

        swap(deck[i], deck[smallNum]);

    }

    std::cout << "Deck sorted by rank successfully." << endl;

    std::cout << "\n" << "/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\" << "\n";
}





// ================= SEARCH HAND FUNCTION =================
void searchHand(Card hand[]) {

    int cardNum, cardSuit;
    bool cardFound = false, exitValue = false;

    std::cout << "Which card would you like to search for?" << endl;

    do {
        std::cout << "\n" << "/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\" << "\n\n";
        std::cout << "( J = 11 | Q = 12 | K = 13 | A = 14 )" << endl;
        std::cout << "Choose a number between 2 and 14." << endl;
        std::cout << "Card Number: ";
        std::cin >> cardNum;

        while (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
        }

        if (cardNum > 1 && cardNum <= 14) {
            exitValue = true;
        }
        else if (cardNum < 2 || cardNum > 14) {
            std::cout << "\n" << "Error | Invalid Number or Character." << endl;
        }
    } while (exitValue == false);

    exitValue = false;

    do {
        std::cout << "\n" << "/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\" << "\n\n";
        std::cout << "( 1 = ♥ | 2 = ♣ | 3 = ♦ | 4 = ♠ )" << endl;
        std::cout << "Choose a number between 1 and 4." << endl;
        std::cout << "Card Suit: ";
        std::cin >> cardSuit;

        while (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
        }

        if (cardSuit >= 1 && cardSuit <= 4) {
            exitValue = true;
        }
        else if (cardSuit < 1 || cardSuit > 4) {
            std::cout << "\n" << "Error | Invalid Number or Character." << endl;
        }
    } while (exitValue == false);

    exitValue = false;

    for (int i = 0; i < 5; i++) {
        if (hand[i].rankValue == cardNum) {
            if (hand[i].suitValue == cardSuit) {

                cardFound = true;

            }
        }
    }

    if (cardFound == true) {
        std::cout << "\n" << "/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\" << "\n";
        std::cout << "\n\n" << "Your card has been found!" << "\n\n";
    }
    else {
        std::cout << "\n" << "/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\" << "\n";
        std::cout << "\n\n" << "Your card has not been found." << "\n\n";
    }
}





// ================= COSMETIC FUNCTION =================
void cosFunct() {
    cout << "/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\" << "\n\n";
    cout << "  ______     ___      _  __     ___     ______   " << endl;
    cout << " /_   _//   / _ \\\\   | |/ //   / _ \\\\  |      \\\\ " << endl;
    cout << "   | ||    / //\\ \\\\  | ' //   | / \\ || |  --  // " << endl;
    cout << "  _| ||   |  ___  || | . \\\\   | \\_/ || |  --  \\\\ " << endl;
    cout << " /__//    |_||  |_|| |_|\\_\\\\   \\___//  |______// " << endl;
    cout << " `--`     `-`   `-`  `-` --`   `---`   `------`  " << "\n\n";
    cout << "/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\" << "\n\n";

    cout << "Welcome to the Card Game Program!" << "\n\n";

    cout << "/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\" << endl;

    return;
}
