//#include <iostream>
//#include <Windows.h>
//#include <conio.h>
//using namespace std;
//
//// ---------------- Function Declarations ----------------
//void IntroDisplay();
//int CalLength(string& UserInput);
//bool VerifyPalindrome(string& UserInput);
//void DisplayResult(bool& result, string& UserInput);
//void TakeInput();
//void RecursiveChecking();
//
//// Utility function to change console text color
//void SetColor(int color) {
//    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
//}
//
//// ---------------- Function Definitions ----------------
//
//// Intro screen for the program
//void IntroDisplay() {
//    SetColor(11); // Cyan
//    cout << "=====================================\n";
//    cout << "      Welcome to Palindrome Checker   \n";
//    cout << "=====================================\n";
//    SetColor(7); // Reset to default
//
//    Sleep(2000);   // wait 2 seconds
//    system("cls"); // clear screen
//}
//
//// Manually calculate string length
//int CalLength(string& UserInput) {
//    int length = 0;
//    while (UserInput[length] != '\0') {
//        length++;
//    }
//    return length;
//}
//
//// Check if string is palindrome
//bool VerifyPalindrome(string& UserInput) {
//    int length = CalLength(UserInput);
//    bool ispalin = true;
//
//    // Compare characters from start and end
//    for (int start = 0, end = length - 1; start < length / 2; start++, end--) {
//        if (UserInput[start] != UserInput[end]) {
//            ispalin = false;
//            break;
//        }
//    }
//    return ispalin;
//}
//
//// Take input string from user
//void TakeInput() {
//    system("cls"); // clear screen
//    SetColor(14); // Yellow
//    cout << "Enter the string to verify: ";
//    SetColor(7);
//
//    string PalindromeChecker;
//    cin >> PalindromeChecker;
//
//    bool result = VerifyPalindrome(PalindromeChecker);
//    DisplayResult(result, PalindromeChecker);
//}
//
//// Ask user if they want to check again
//void RecursiveChecking() {
//    SetColor(8); // Gray
//    cout << "\nPress ESC key to exit or any other key to check another string..." << endl;
//    SetColor(7);
//
//    char ch = _getch(); // get key input
//    if (ch != 27) {     // 27 = ESC
//        TakeInput();
//    }
//    else {
//        SetColor(10); // Green
//        cout << "\nThanks for using Palindrome Checker! Goodbye 👋\n";
//        SetColor(7);
//    }
//}
//
//// Display result with colors
//void DisplayResult(bool& result, string& UserInput) {
//    if (result) {
//        SetColor(10); // Green for success
//        cout << "\n✅ " << UserInput << " is a Palindrome!" << endl;
//    }
//    else {
//        SetColor(12); // Red for failure
//        cout << "\n❌ " << UserInput << " is NOT a Palindrome!" << endl;
//    }
//    SetColor(7); // Reset
//    Sleep(2000); // pause for 2 seconds
//    RecursiveChecking();
//}
//
//// ---------------- Main Function ----------------
//int main() {
//    IntroDisplay();
//    TakeInput();
//    return 0;
//}
