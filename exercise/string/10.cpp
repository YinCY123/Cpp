#include <iostream>
using std::cout;
using std::cin;
using std::endl;

#include <string>
using std::string;

// int main()
// {
//     string str;
//     cout << "Enter a string: ";
//     cin >> str;
//     bool flag = true;

//     for(auto i = str.begin(), j = str.end()-1; i <= j; ++i, --j){
//         if(*i != *j){
//             flag = false;
//             break;
//         }
//     }

//     if(flag){
//         cout << str << " IS a palindrome." << endl;
//     }else{
//         cout << str << " IS not a palindrome." << endl;
//     }

//     return 0;
// }

string reverse(string str){
    string new_str;
    for(auto i = str.end()-1; i >= str.begin(); --i){
        new_str += *i;
    }

    return new_str;
}

int main()
{
    cout << "Enter a string: ";
    string a;
    cin >> a;

    if(a == reverse(a)){
        cout << a << " IS a palindrome." << endl;
    }else{
        cout << a << " IS not a palindrome." << endl;
    }

    return 0;
}
