#include <iostream>
using std::cout;
using std::cin;
using std::endl;

#include <string>
using std::string;

int main()
{
    string str = "PYnative.com";
    int voewl_cnt = 0;
    int non_voewl_cnt = 0;

    for(auto i = str.begin(); i != str.end(); ++i){
        if(std::isalpha(*i)){
            char tmp = std::tolower(*i);
            switch(tmp){
                case 'a':
                case 'e':
                case 'i':
                case 'o':
                case 'u':
                    voewl_cnt++;
                    break;
                default:
                    non_voewl_cnt++;
                    break;
            }
        }
    }

    cout << "Voewl Count: " << voewl_cnt << endl;
    cout << "Consonant Count: " << non_voewl_cnt << endl;

    return 0;
}
