#include <iostream>
using namespace std;
//problem 12
// int main() {
//     int firstSide, secondSide, thirdSide;
//     cin >> firstSide >> secondSide >> thirdSide;
//     if ((firstSide + secondSide) > thirdSide  && (firstSide + thirdSide) > secondSide && (secondSide + thirdSide) > firstSide) {
//         cout << "The triangle is valid" << endl;
//     }
//     else {
//         cout << "The triangle is invalid" << endl;
//     }
//     return 0;
// }
//problem 13
// int main() {
//     double a,b,c,x1, x2, D;
//     cin>>a>>b>>c;
//     D = sqrt(b*b-4*a*c);
//     if (D > 0) {
//         x1 = (-b+D)/(2*a);
//         x2 = (-b-D)/(2*a);
//         cout<<"x1 = "<<x1<<endl;
//         cout<<"x2 = "<<x2<<endl;
//     }
//     else if (D == 0) {
//         x1 = (-b/(2*a));
//     }
//     else {
//         cout<<"No solution"<<endl;
//     }
//     return 0;
// }
//problem 14
// int main() {
//     char letter;
//     cin >> letter;
//     if (letter >= 65 && letter <= 90) {
//         cout << "Uppercase alphabet";
//     }
//     else if (letter >= 97 && letter <= 122) {
//         cout << "Lowercase alphabet";
//     }
//     else if (letter >= 48 && letter <= 57) {
//         cout << "Number";
//     }
//     else {
//         cout << "It is not alphabet and number";
//     }
//     return 0;
// }
//problem 15
// int main() {
//     double costPerWeight1, weight1, price1, costPerWeight2, weight2, price2;
//     cout << "Enter weight and price for package 1:" << endl;
//     cin >> weight1 >> price1;
//     cout << "Enter weight and price for package 2:" << endl;
//     cin >> weight2 >> price2;
//     costPerWeight1 = weight1 / price1;
//     costPerWeight2 = weight2 / price2;
//     if (costPerWeight1 > costPerWeight2) {
//         cout << "Package 1 has a better price" << endl;
//     }
//     else {
//         cout << "Package 2 has a better price" << endl;
//     }
//     return 0;
// }
//problem 16
// int main() {
//     int threeDigitNumber;
//     cout << "a three-digit integer:" ;
//     cin >> threeDigitNumber;
//     if ((threeDigitNumber / 100) ==(threeDigitNumber % 10)) {
//         cout << threeDigitNumber << " is a palindrome";
//     }
//     else {
//         cout << threeDigitNumber << " is not a palindrome";
//     }
//     return 0;
// }
//problem 17
// int main() {
//     char language;
//     cin >> language;
//     switch (language) {
//         case 'u':
//         cout <<"Salom";
//             break;
//         case 'e':
//             cout <<"Hello";
//             break;
//         case 'r':
//             cout <<"Привет";
//             break;
//             case 'g':
//             cout << "Hallo";
//             break;
//         default:
//             cout << "I don't know this language ;(";
//     }
//     return 0;
// }
//problem 18
// int main() {
//     float point1, point2, distance;
//     cin >> point1 >> point2;
//     distance = sqrt((point1- 0 ) * (point1- 0 ) + (point2 - 0) * (point2 - 0));
//     if (distance <= 10) {
//         cout << "Point (" << point1 <<","<< point2 << ") is in circle";
//     }
//     else {
//         cout << "Point (" << point1 <<","<< point2 << ") is not in circle";
//     }
//     return 0;
// }
//problem 20
// int main() {
//     int weight;
//     cin >> weight;
//     if (weight > 0  && weight <= 1) {
//         cout << "The shipping cost is 3500"<< endl;
//     }
//     else if (weight > 1 && weight <= 3) {
//         cout << "The shipping cost is 5500"<< endl;
//     }
//     else if (weight > 3 && weight <= 10) {
//         cout << "The shipping cost is 8500"<< endl;
//     }
//     else if (weight > 10 && weight <= 20) {
//         cout << "The shipping cost is 10500"<< endl;
//     }
//     else if (weight > 20 ) {
//         cout << "The package cannot be delivered" << endl;
//     }
//     else if (weight <= 0 ) {
//         cout << "Invalid input" << endl;
//     }
//     else {
//         cout << "You haven't entered number" << endl;
//     }
//     return 0;
// }
// int main() {
//     float gpa;
//     cin >> gpa;
//     if ( gpa >= 4.0 && gpa <= 4.5 ) {
//         cout << "You got scholarship is 80% " ;
//     }
//     else if ( gpa >= 3.5 && gpa < 4.0 ) {
//         cout << "You got scholarship is 60% " ;
//     }
//     else if ( gpa >= 3.0 && gpa < 3.5 ) {
//         cout << "You got scholarship is 50% " ;
//     }
//     else {
//         cout << "No scholarship ";
//     }
//     return 0;
// }
