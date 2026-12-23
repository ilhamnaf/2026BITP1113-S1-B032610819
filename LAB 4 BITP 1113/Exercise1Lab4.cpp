#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    string cakeType;
    int length, width;
    int panArea = 0;
    int smallSlice = 0, bigSlice = 0;
    int bigLength = 0, bigWidth = 0;
    double smallPrice = 0.0, bigPrice = 0.0;

    cout << "Enter cake type: ";
    getline(cin, cakeType);
    cout << "Enter length of pan (in inches): ";
    cin >> length;
    cout << "Enter width of pan (in inches): ";
    cin >> width;

    if (length < 1 || width < 1) {
        cout << "Invalid input" << endl;
    } 
    else {
        if (length < 2 || width < 2) {
            panArea = length * width;
            smallSlice = panArea;
            smallPrice = panArea * 0.5;
            bigSlice = 0;
            bigPrice = 0.0;
        } 
        else {
            panArea = length * width;
            smallSlice = panArea;
            smallPrice = panArea * 0.5;

            if (length % 2 == 1)
                bigLength = length - 1;
            else
                bigLength = length;

            if (width % 2 == 1)
                bigWidth = width - 1;
            else
                bigWidth = width;

            bigSlice = (bigLength * bigWidth) / 4;
            bigPrice = bigSlice * 0.9;
        }

        cout << "----------------------------------------" << endl;
        cout << "\t\tSummary" << endl;
        cout << "\tCake Type: " << cakeType << endl;
        cout << "\tPan Dimension " << length << " X " << width << endl;
        cout << "----------------------------------------" << endl;
        cout << fixed << setprecision(2);
        cout << "Small Slice\t: " << smallSlice << "\tRM " << smallPrice << endl;
        cout << "Big Slice\t: " << bigSlice << "\tRM " << bigPrice << endl;
        cout << "----------------------------------------" << endl;
    }

    return 0;
}