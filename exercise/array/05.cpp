#include <iostream>
using std::cout;
using std::cin;
using std::endl;

int main()
{
    int numbers[] = {10, 30, 20, 40, 50};
    int cnt = 0;
    cout << "Enter a number to search for: ";
    int target;
    cin >> target;
    for(auto i : numbers){
        if(i == target){
            ++cnt;
        }
    }
    cout << "The number " 
         << target 
         << " occurs " 
         << cnt 
         << " times." 
         << endl; 
    return 0;
}
