#include <iostream>
using std::cout;
using std::cin;
using std::endl;

#include <string>
using std::string;

int main()
{
    cout << "Enter a stirng: ";
    string a;
    getline(cin, a);

    cout << "First character: " << *(a.begin()) << endl;
    cout << "second character: " << *(a.end()-1) << endl;

    return 0;
}
