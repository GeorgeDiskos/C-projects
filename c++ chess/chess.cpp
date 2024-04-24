#include <iostream>
#include <string>
#include <vector>

using namespace std;

// Δημιουργία κλάσης για τον Παίκτη
class Player {
private:
    string name;
public:
    Player(string playerName) : name(playerName) {}
    string getName() { return name; }
};

// Δημιουργία κλάσης για το Παιχνίδι Σκάκι
class ChessGame {
private:
    Player* whitePlayer;
    Player* blackPlayer;
    vector<vector<char>> board; // Το καθαρό πίνακα του σκακιού

public:
    ChessGame(Player* white, Player* black) : whitePlayer(white), blackPlayer(black) {
        // Αρχικοποίηση του πίνακα του σκακιού με τις αρχικές θέσεις
        board = {
            {'r', 'n', 'b', 'q', 'k', 'b', 'n', 'r'},
            {'p', 'p', 'p', 'p', 'p', 'p', 'p', 'p'},
            {' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '},
            {' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '},
            {' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '},
            {' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '},
            {'P', 'P', 'P', 'P', 'P', 'P', 'P', 'P'},
            {'R', 'N', 'B', 'Q', 'K', 'B', 'N', 'R'}
        };
    }

    void printBoard() {
        for (int i = 0; i < 8; i++) {
            for (int j = 0; j < 8; j++) {
                cout << board[i][j] << " ";
            }
            cout << endl;
        }
    }

    // Άλλες μέθοδοι για τις λειτουργίες του παιχνιδιού μπορούν να προστεθούν εδώ
};

int main() {
    // Δημιουργία των παικτών
    Player* white = new Player("White Player");
    Player* black = new Player("Black Player");

    // Δημιουργία του παιχνιδιού
    ChessGame game(white, black);

    // Εμφάνιση του πίνακα του σκακιού
    game.printBoard();

    // Εδώ μπορείτε να προσθέσετε την λογική του παιχνιδιού, τις επιλογές μενού κ.λπ.

    return 0;
}
