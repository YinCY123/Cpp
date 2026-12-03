#include <iostream>
using std::cout;
using std::cin;
using std::endl;

#include <string>
using std::string;

// int main()
// {
//     string str = "The quick brown fox jumps over the quick dog.";
//     string old_word = "quick";
//     string new_word = "slow";

//     cout << "Before modification: " << str << endl;

//     for(auto i = 0; i != str.size() - old_word.size(); ++i){
//             if(str.substr(i, old_word.size()) == old_word){
//                 str.replace(i, old_word.size(), new_word);
//         }
//     }
//     cout << "Modified: " << str << endl;
//     return 0;
// }


int main()
{
    string str = "The quick brown fox jumps over the quick dog.";
    string old_word = "quick";
    string new_word = "slow";

    cout << "Before modification: " << str << endl;

    size_t index = str.find(old_word);
    while(index != string::npos){
        str.replace(index, old_word.size(), new_word);

        index = str.find(old_word, index + new_word.size());
    }

    cout << "Modified: " << str << endl;
    return 0;
}
