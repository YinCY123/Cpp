#include <iostream>
using std::cout;
using std::cin;
using std::endl;

#include <string>
using std::string;

bool is_alpha(string str){
    bool flag = true;
    for(auto i : str){
        if(!std::isalpha(i)){
            flag = false;
        }
    }
    return flag;
}

bool is_number(string str){
    bool flag = true;
    for(auto i : str){
        if(!std::isdigit(i)){
            flag = false;
        }
    }
    return flag;
}


int main()
{
    string s;
    cout << "Enter a string: ";
    getline(cin, s);

    if(is_alpha(s)){
        cout << s << " Contains only letters." << endl;
    }
    if(is_number(s)){
        cout << s << " Contains only numbers." << endl;
    }
    if(!(is_alpha(s) && is_number(s))){
        cout << s << " Contains a mix of charcaters and/or symbols." << endl;
    }

    return 0;
}
