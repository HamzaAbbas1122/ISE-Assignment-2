//#include <iostream>
//#include <string>
//#include <fstream>	
//#include <ctime>
//#include <Windows.h>
//#include <conio.h>
//using namespace std;
//
//// ---------------- Function Declarations ----------------
//void FetchWordsFromFile();
//void IntroDisplay();
//void RecursiveGamePlay();
//void WordEncrypterAndChecker(string word);
//void GetUserInfoAndGreet();
//
//// Utility function to set text color
//void SetColor(int color) {
//    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
//}
//
//
//void IntroDisplay() {
//    SetColor(11); // Cyan
//    cout << "==================================\n";
//    cout << "        Welcome to Hangman         \n";
//    cout << "==================================\n";
//    SetColor(7);
//    srand(time(0)); // initialize random seed
//}
//
//// Handle character guesses
//void TakeGuesses(string word, string& blankword, int& counter) {
//    SetColor(14); // Yellow
//    cout << "\nMake a Guess: ";
//    SetColor(7);
//
//    char ch = _getch(); // take character without pressing enter
//
//    if (isalpha(ch)) {  // only allow alphabets
//        bool checkWord = false;
//        for (int i = 0; word[i] != '\0'; i++) {
//            if (word[i] == tolower(ch)) {
//                checkWord = true;
//                blankword[i] = tolower(ch);
//                if (blankword == word) {
//                    break; // word completed
//                }
//            }
//        }
//        if (!checkWord) {
//            counter--; // wrong guess, decrease tries
//        }
//    }
//    else {
//        SetColor(12); // Red
//        cout << "\n❌ Please enter a valid alphabet!\n";
//        SetColor(7);
//    }
//}
//
//// Ask if user wants to play again
//void RecursiveGamePlay() {
//    SetColor(8); // Gray
//    cout << "\nPress any key to play again (ESC to exit)...";
//    SetColor(7);
//
//    char ch = _getch();
//    if (ch != 27) { // 27 = ESC
//        cout << "\nClearing Screen...\n";
//        Sleep(1500);
//        system("cls");
//        FetchWordsFromFile();
//    }
//    else {
//        SetColor(10); // Green
//        cout << "\nThanks for playing Hangman! Goodbye 👋\n";
//        SetColor(7);
//    }
//}
//
//// Encrypt word into underscores and start guessing
//void WordEncrypterAndChecker(string word) {
//    int len = word.length();
//    string blankword;
//    blankword.resize(len);
//
//    // replace letters with underscores
//    for (int i = 0; i < len; i++) {
//        blankword[i] = '_';
//    }
//
//    int counter = 7; // allowed wrong tries
//
//    while (counter != 0) {
//        cout << "\nWord: " << blankword << endl;
//        TakeGuesses(word, blankword, counter);
//
//        cout << "\nTrials left: " << counter << endl;
//
//        // check win
//        if (blankword == word) {
//            SetColor(10); // Green
//            cout << "\n🎉 YOU WON THE GAME! Word was: " << word << endl;
//            SetColor(7);
//            RecursiveGamePlay();
//            return;
//        }
//    }
//
//    // if tries finished
//    SetColor(12); // Red
//    cout << "\n💀 You lost! The word was: " << word << endl;
//    SetColor(7);
//    RecursiveGamePlay();
//}
//
//// Read words from file and pick random one
//void FetchWordsFromFile() {
//    ifstream getWord("words.txt");
//    string word[50];
//    string line;
//
//    int i = 0;
//    while (getline(getWord, line) && i < 50) {
//        word[i++] = line;
//    }
//
//    int index = rand() % i; // pick random word from total read
//    WordEncrypterAndChecker(word[index]);
//}
//
//// Get user name and greet
//void GetUserInfoAndGreet() {
//    SetColor(14); // Yellow
//    cout << "Enter your name to Play: ";
//    SetColor(7);
//
//    string UserName;
//    getline(cin, UserName);
//
//    SetColor(11); // Cyan
//    cout << "Welcome " << UserName << "! Are you ready to bear the Pressure?\n";
//    SetColor(7);
//}
//
//// ---------------- Main ----------------
//int main() {
//    IntroDisplay();
//    GetUserInfoAndGreet();
//    FetchWordsFromFile();
//}
