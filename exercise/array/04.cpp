#include <iostream>
using std::cout;
using std::cin;
using std::endl;

int main()
{
    int arr[] = {10, 50, 30, 70, 80, 20};
    cout << "enter a number to search for: ";
    int target;
    cin >> target;

    for(auto i = 0; i <= std::size(arr); ++i){
        if(arr[i] == target){
            cout << "Element " << target << " found at index " << i << endl;
        }
    }
    return 0;
}
