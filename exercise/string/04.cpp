#include <iostream>
using std::cout;
using std::cin;
using std::endl;

#include <string>
using std::string;

int main()
{
    string str = "PYnative.com";
    cout << "Character to search: ";
    char a;
    cin >> a;
    int index;

    for(auto i = 0; i != str.size(); ++i){
        if (str[i] == a){
            index = i;
            break;
        }
    }

    cout << "SUCCESS: The character '" 
         << a 
         << "' was found at index " 
         << index 
         << "."
         << endl; 
    return 0;
}
