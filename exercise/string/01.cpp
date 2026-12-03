#include <iostream>
using std::cout;
using std::cin;
using std::endl;

#include <string>
using std::string;

int main()
{
    cout << "Enter a string: ";
    string str;
    getline(cin, str);

    cout << "The length of the string is: " << str.size() << endl;
    return 0;
}
