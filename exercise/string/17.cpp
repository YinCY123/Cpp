#include <iostream>
using std::cout;
using std::cin;
using std::endl;

#include <sstream>

#include <string>
using std::string;

int main()
{
    string str;
    cout << "Enter a sentence: ";
    getline(cin, str);

    int cnt = 0;

    cout << "Enter the target word: ";
    string target;
    cin >> target;

    size_t index = 0;
    while((index = str.find(target, index)) != string::npos){
        ++cnt;
        index += target.size();
    }

    cout << "The word '" 
         << target 
         << "' appears " 
         << cnt 
         << " times." 
         << endl;

    return 0;
}
