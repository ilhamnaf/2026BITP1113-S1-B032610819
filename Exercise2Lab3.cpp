#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    string cakeType;
    int length, width, panArea, bigSlice;
    double smallPrice, bigPrice;

    cout << "Enter cake type: ";
    getline(cin, cakeType);

    cout << "Enter length of pan: ";
    cin >> length;

    cout << "Enter width of pan: ";
    cin >> width;

    panArea = length * width;
    bigSlice = panArea / 4;
    smallPrice = panArea * 0.50;
    bigPrice = bigSlice * 0.90;

    cout << "\n----------------------------------------" << endl;
    cout << "\t\tSummary\n\tCake Type: " << cakeType << endl;
    cout << "\tPan Dimension: " << length << " X " << width << endl;
    cout << "----------------------------------------" << endl;
    
    cout << setw(12) << left << "Type" 
         << setw(20) << right << "Number of Slices" 
         << setw(10) << right << "Price" << endl;
    cout << "----------------------------------------" << endl;

    cout << setw(12) << left << "Small Slice";
    cout << setw(20) << right << panArea;
    cout << setw(7) << right << "RM" << setw(6) << fixed << setprecision(2) << smallPrice << endl;

    cout << setw(12) << left << "Big Slice";
    cout << setw(20) << right << bigSlice;
    cout << setw(7) << right << "RM" << setw(6) << fixed << setprecision(2) << bigPrice << endl;
 
    return 0;
}