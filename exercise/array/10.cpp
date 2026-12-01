#include <iostream>
using std::cout;
using std::endl;
using std::cin;

#include <map>
using std::map;

int main()
{
    int arr[] = {1, 5, 5, 2, 1, 3, 2, 4};
    map<int, int> freq;
    for(auto i : arr){
        ++freq[i];
    }

    cout << "Unique elements are: ";
    for(auto i : freq){
        if(i.second == 1){
            cout << i.first << " ";
        }
    }
    cout << endl;

    return 0;
}
