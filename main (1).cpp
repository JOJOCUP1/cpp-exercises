#include <iostream>
using namespace std;

char getSize() {
    char size;
    cout << "Enter size (S / M / L): ";
    cin >> size;
    if (size == 'S' || size == 's' || size == 'M' || size == 'm' || size == 'L' || size == 'l')
        return size;
    cout << "Invalid size! Try again.\n";
    return getSize();
}

string getColor() {
    string color;
    cout << "Enter color (white / other): ";
    cin >> color;
    if (color == "white" || color == "White" || color == "other" || color == "Other")
        return color;
    cout << "Invalid color! Try again.\n";
    return getColor();
}

int getPrint() {
    int print;
    cout << "Enter print design (0 - No print, 1 - One-sided, 2 - Two-sided): ";
    cin >> print;
    if (print == 0 || print == 1 || print == 2)
        return print;
    cout << "Invalid print option! Try again.\n";
    return getPrint();
}

char getShipping() {
    char shipping;
    cout << "Express shipping? (Y/N): ";
    cin >> shipping;
    if (shipping == 'Y' || shipping == 'y' || shipping == 'N' || shipping == 'n')
        return shipping;
    cout << "Invalid shipping option! Try again.\n";
    return getShipping();
}

int main() {
    double basePrice = 20;
    double sizeCost = 0, colorCost = 0, printCost = 0, totalCost = 0;
    int quantity;
    char size, shipping;
    string color;
    int print;

    cout << "Enter number of T-shirts: ";
    cin >> quantity;

    size = getSize();
    color = getColor();
    print = getPrint();
    shipping = getShipping();

    if (size == 'M' || size == 'm') sizeCost = 2;
    else if (size == 'L' || size == 'l') sizeCost = 3;
    if (color != "white" && color != "White") colorCost = 1;
    if (print == 1) printCost = 5;
    else if (print == 2) printCost = 8;
    totalCost = quantity * (basePrice + sizeCost + colorCost + printCost);
    if (shipping == 'Y' || shipping == 'y') totalCost += 10;

    cout << "\nTotal cost of your order: " << totalCost << " euros" << endl;
    return 0;
}
















// #include <iostream>
// using namespace std;

// int main() {
//     // Base price for one T-shirt
//     double basePrice = 20;
//     double sizeCost = 0;
//     double colorCost = 0;
//     double printCost = 0;
//     double totalCost = 0;
//     int quantity;
//     char size;
//     string color;
//     int print;
//     char shipping;

//     // numbers for t-shirts
//     cout << "Enter number of T-shirts: ";
//     cin >> quantity;

//     // Asking for size
//     cout << "Enter size (S / M / L): ";
//     cin >> size;

//     // cost by size
   
//     if (size == 'S' || size == 's')
//         sizeCost = 0;
//     else if (size == 'M' || size == 'm')
//         sizeCost = 2;
//     else if (size == 'L' || size == 'l')
//         sizeCost = 3;
//     else {
//         cout << "Invalid size entered!" << endl;
//         return 0;
//       }
    

//     // Asking for color
//     cout << "Enter color (white / other): ";
//     cin >> color;     

//     // determine by color
//     if (color == "white" || color == "White")
//         colorCost = 0;
//     else
//         colorCost = 1;

//     // asking for design print
//     cout << "Enter print design (0 - No print, 1 - One-sided, 2 - Two-sided): ";
//     cin >> print;

//     // Determine cost based on print
//     if (print == 0)
//         printCost = 0;
//     else if (print == 1)
//         printCost = 5;
//     else if (print == 2)
//         printCost = 8;
//     else {
//         cout << "Invalid print option!" << endl;
//         return 0;
//     }

//     // Calculate total cost before shipping
//     totalCost = quantity * (basePrice + sizeCost + colorCost + printCost);

//     // Ask for shipping type
//     cout << "Express shipping? (Y/N): ";
//     cin >> shipping;

//     // Determine cost based on shipping
//     if (shipping == 'Y' || shipping == 'y')
//         totalCost = totalCost + 10;
//     else if (shipping == 'N' || shipping == 'n')
//         totalCost = totalCost;
//     else {
//         cout << "Invalid shipping option!" << endl;
//         return 0;
//     }

//     //total cost
//     cout << "Total cost of your order: " << totalCost << " euros" << endl;
//     return 0;
// }
