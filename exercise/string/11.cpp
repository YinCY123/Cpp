#include <iostream>
using std::cout;
using std::cin;
using std::endl;

#include <string>
using std::string;

#include <sstream>

int main()
{
    string str = "PYnative C++ Exercises";
    int cnt = 0;
    string word;
    std::stringstream ss(str);

    while(ss >> word){
        ++cnt;
    }

    cout << "Number of Words: " << cnt << endl;

    return 0;
}
