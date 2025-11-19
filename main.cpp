#include <iostream>
using namespace std;

//Problem 9

// int main() {
//
//     int a = 7, b = 14, c = 21;
//
//     int* ptrs[3] = {&a, &b, &c};
//
//     for (int i = 0; i < 3; i++) {
//
//         cout << *ptrs[i] << " ";
//     }
//     return 0;
//
// }

//Problem 10

// int main() {
//
//     int arr[5] = {9, 2, 13, 14, 55};
//
//     int* p = arr;
//
//     for (int i = 0; i < 5; i++) {
//
//         for (int j = 0; j < 4 - i; j++) {
//             int* a = p + j;
//             int* b = p + j + 1;
//
//             if (*a > *b) {
//                 int temp = *a;
//                 *a = *b;
//                 *b = temp;
//             }
//
//         }
//     }
//
//     for (int i = 0; i < 5; i++) {
//
//         cout << *(p + i) << " ";
//     }
//     return 0;
//
// }

//problem 11

// int main() {
//
//     const char* suit[4] = { "Hearts", "Diamonds", "Clubs", "Spades" };
//
//     for (int i = 0; i < 4; i++) {
//
//         cout << suit[i] << "  ";
//     }
//
//     return 0;
//
// }

//Problem 12

// int main() {
//
//     const char* days[3] = { "Thursday", "Friday", "Saturday" };
//
//     for (int i = 0; i < 3; i++) {
//
//         cout << *(*(days + i) + 1) << " ";
//     }
//
//     return 0;
//
// }

//Problem 13

// int main() {
//
//     int deck[4][13] = {0};
//
//     deck[0][0] = 1;
//
//     deck[3][1] = 1;
//
//     const char* suits[4] = { "Hearts", "Diamonds", "Clubs", "Spades" };
//     const char* ranks[13] = { "Ace", "Two", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine", "Ten", "Jack", "Queen", "King" };
//
//     for (int i = 0; i < 4; i++) {
//         for (int j = 0; j < 13; j++) {
//
//             if (deck[i][j] == 1) {
//                 cout << ranks[i] << " of " << suits[j] << endl;
//             }
//         }
//     }
//
//     return 0;
//
// }

//Problem 15

// void greet() {
//
//     cout << "Hello from greet()" << endl;
//
// }
//
// void bye() {
//
//     cout << "Bye from bye()" << endl;
//
// }
//
// int main() {
//
//     void (*fptr)();
//
//     fptr = greet;
//     fptr();
//
//     fptr = bye;
//     fptr();
//
//     return 0;
// }

//problem 16

// int add(int a, int b) {
//
//     return a + b;
// }
//
// int multiply(int a, int b) {
//
//     return a * b;
// }
//
// int main() {
//
//     int x = 5, y = 6;
//
//     int (*fptr)(int, int);
//
//     fptr = add;
//     cout << " Add: " << fptr(x, y) << endl;
//
//     fptr = multiply;
//     cout << " Multiply: " << fptr(x, y) << endl;
//
//     return 0;
//
// }

//Problem 17

// int add(int a, int b) {
//
//     return a + b;
// }
//
// int multiply(int a, int b) {
//
//     return a * b;
// }
//
// void calculate(int (*op)(int , int), int x, int y) {
//
//     int result = op(x, y);
//
//     cout << "Result: " << result << endl;
// }
//
// int main() {
//
//     int x = 10, y = 20;
//
//     calculate(add, x, y);
//
//     calculate(multiply, x, y);
//
//     return 0;
//
// }

//Problem 18

// int add(int a, int b) {
//     return a + b;
// }
//
// int multiply(int a, int b) {
//     return a * b;
// }
//
// int main() {
//
//     int x = 10, y = 20;
//
//     int (*ops[2])(int, int) = { add, multiply };
//
//     int choice;
//
//     cout << "Select '1' to add, select '2' to multiply: ";
//
//     cin >> choice;
//
//     if (choice >=1 && choice <= 2) {
//
//         int result = ops[choice - 1](x, y);
//
//         cout << "Result: " << result << endl;
//
//     } else {
//
//         cout << "Wrong choice!" << endl;
//     }
//     return 0;
//
// }



