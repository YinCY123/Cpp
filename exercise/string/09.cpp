#include <iostream>
using std::cout;
using std::cin;
using std::endl;

#include <string>
using std::string;


int main()
{
    string str = "This String Has Multiple Spaces.";
    cout << "Original string:" << str << endl;

    string remove_space;
    for(auto i = str.begin(); i != str.end(); ++i){
        if(std::isspace(*i)){
            continue;
        }else{
            remove_space += *i;
        }
    }
    cout << "String without spaces: " << remove_space << endl;

    return 0;
}
