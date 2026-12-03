#include <iostream>
using std::cout;
using std::cin;
using std::endl;

#include <string>
using std::string;

int main()
{
    string a, b;
    cout << "Enter the first string: ";
    getline(cin, a);

    cout << "Enter the second string: ";
    getline(cin, b);

    cout << "The combined string is: " << a + b << endl;

    return 0;
}
