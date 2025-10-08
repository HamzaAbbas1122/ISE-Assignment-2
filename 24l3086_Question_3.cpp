//#include <iostream>
//#include <Windows.h>
//#include <conio.h>
//using namespace std;
//
//class Game {
//public:
//    char Grid[3][3];       // 3x3 Tic Tac Toe board
//    int X_Coord, Y_Coord;  // Player coordinates input variables
//    char ch;               // Character taking input
//    bool result;           // Flag to check if game is won
//
//    // Constructor to initializes variables and prepares grid
//    Game() {
//        X_Coord = 0;
//        Y_Coord = 0;
//        ch = ' ';
//        result = false;
//        MakeGrid();
//    }
//
//    // Utility function to change console text color
//    void SetColor(int color) {
//        SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
//    }
//
//    // Fill grid with dashes initially
//    void MakeGrid() {
//        for (int row = 0; row < 3; row++) {
//            for (int col = 0; col < 3; col++) {
//                Grid[row][col] = '-';
//            }
//        }
//    }
//
//    // Print current grid on console
//    void DisplayGrid() {
//        SetColor(11);      // 11 for light cyan for grid
//        cout << "\nCurrent Board:\n";
//        for (int row = 0; row < 3; row++) {
//            for (int col = 0; col < 3; col++) {
//                cout << Grid[row][col] << " ";
//            }
//            cout << endl;
//        }
//        SetColor(7); // reset color to default
//    }
//
//    // Ask user for coordinates and validate input
//    void VerifyCoordiantes(int& X_cord, int& Y_cord, char& ch) {
//        cout << endl;
//        SetColor(14); //  14 for yellow for instructions
//        cout << "Enter the (X,Y) Coordinates [0-2]: ";
//        SetColor(7);
//
//        cin >> X_cord >> Y_cord;
//
//        // Check if input is not an integer
//        if (cin.fail()) {
//            cin.clear();              // clear error flag
//            cin.ignore(1000, '\n');   // discard invalid input
//            SetColor(12); // red for error
//            cout << "\n❌ Invalid input! Please enter integers only.\n";
//            SetColor(7);
//            VerifyCoordiantes(X_cord, Y_cord, ch); // ask again
//            return;
//        }
//
//        // Check if coordinates are outside 0–2 range
//        if (X_cord < 0 || X_cord >= 3 || Y_cord < 0 || Y_cord >= 3) {
//            SetColor(12); //  12 for red for error
//            cout << "❌ Invalid Coordinates! Try again.\n";
//            SetColor(7);
//            VerifyCoordiantes(X_cord, Y_cord, ch); // ask user again for coordinates
//        }
//    }
//
//    // Place symbol if cell is empty, else re-ask
//    void VerifyGrid(int& X_cord, int& Y_cord, char symbol) {
//        if (Grid[X_cord][Y_cord] == '-') {
//            Grid[X_cord][Y_cord] = symbol;
//        }
//        else {
//            SetColor(12);//  12 for red for error
//            cout << "❌ Already occupied! Choose another cell.\n";
//            SetColor(7);
//            VerifyCoordiantes(X_cord, Y_cord, ch);
//            VerifyGrid(X_cord, Y_cord, symbol);
//        }
//    }
//
//    // Check win conditions: row, col and diagonal
//    bool AnalyzeGrid(char symbol) {
//        // Row check
//        for (int row = 0; row < 3; row++) {
//            if (Grid[row][0] == symbol && Grid[row][1] == symbol && Grid[row][2] == symbol) {
//                return true;
//            }
//        }
//        // Column check
//        for (int col = 0; col < 3; col++) {
//            if (Grid[0][col] == symbol && Grid[1][col] == symbol && Grid[2][col] == symbol) {
//                return true;
//            }
//        }
//        // Diagonal check
//        if (Grid[0][0] == symbol && Grid[1][1] == symbol && Grid[2][2] == symbol) return true;
//
//
//        if (Grid[0][2] == symbol && Grid[1][1] == symbol && Grid[2][0] == symbol) return true;
//
//        return false;
//    }
//
//    // Handle a single player turn
//    bool PlayerTurn(int playerNum, char symbol) {
//        SetColor(13); // 13 for magenta for turn info
//        cout << "\n--- Player " << playerNum << " Turn (" << symbol << ") ---\n";
//        SetColor(7);
//
//        VerifyCoordiantes(X_Coord, Y_Coord, ch);
//        VerifyGrid(X_Coord, Y_Coord, symbol);
//
//        // Check if this move wins the game
//        result = AnalyzeGrid(symbol);
//        if (result) {
//            DisplayGrid();
//            SetColor(10); // green for win
//            cout << "\n🎉 Player " << playerNum << " Won!\n";
//            SetColor(7);
//            return true;
//        }
//        return false;
//    }
//
//    // Main loop of the game
//    void Playgame() {
//        int moves = 0;
//
//        // keep playing until win or 9 moves
//        while (!result && moves < 9) {
//            DisplayGrid();
//
//            // Player 1 move
//            if (PlayerTurn(1, 'O')) break;
//            moves++;
//            if (moves == 9) break;
//
//            DisplayGrid();
//
//            // Player 2 move
//            if (PlayerTurn(2, 'X')) break;
//            moves++;
//        }
//
//        // If no one won and 9 moves are done → Draw
//        if (!result) {
//            SetColor(14);
//            cout << "\n⚖️ It's a Draw!\n";
//            SetColor(7);
//        }
//    }
//};
//
//int main() {
//    Game G;
//    G.Playgame();
//    return 0;
//}
