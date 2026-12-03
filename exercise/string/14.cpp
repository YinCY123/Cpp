#include <cctype>
#include <iostream>
using std::cout;
using std::endl;
using std::cin;

#include <map>
using std::map;

#include <string>
using std::string;

#include <algorithm>
using std::sort;

// map<char, int> tt(const string& str){
//     map<char, int> tab;

//     for(auto i : str){
//         if(std::isalpha(i)){
//             tab[static_cast<char>(std::tolower(i))] += 1;
//         }
//     }
//     return tab;
// }

string sort_and_clean(string str){
    string new_str;
    for(auto i : str){
        if(std::isalpha(i)){
            new_str += std::tolower(i);
        }
    }
    std::sort(new_str.begin(), new_str.end());

    return new_str;
}


int main()
{
    string s1, s2;
    cout << "Enter string 1: ";
    getline(cin, s1);

    cout << "Enter string 2: ";
    getline(cin, s2);

    // if(tt(s1) == tt(s2)){
    if(sort_and_clean(s1) == sort_and_clean(s2)){
        cout << s1 << " and " << s2 << " are anagrams." << endl;
    }else{
        cout << s1 << " and " << s2 << " are not anagrams." << endl;
    }

    return 0;
}
