#include <iostream>
using std::cout;
using std::cin;
using std::endl;

#include <string>
using std::string;

int main()
{
    string str = "PYnative";
    string reversed;
    for(auto i = str.end(); i >= str.begin(); --i){
        reversed += *i;
    }

    cout << "Original string: " << str << endl;
    cout << "Reversed string: " << reversed << endl;

    return 0;
}
