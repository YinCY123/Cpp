#include <iostream>
using std::cout;
using std::cin;
using std::endl;

int main()
{
    cout << "Enter the size of the array: ";
    int sz;
    cin >> sz;
    int arr[sz];

    cout << "Enter " << sz << " elements for the array: " << endl;

    for(auto i = 1; i <= sz; ++i){
        cout << "Element " << i << ": ";
        cin >> arr[i-1];
    }

    cout << "\nThe elements in the array are: ";
    for(auto i : arr){
        cout << i << (i == arr[sz] ? "" : " ");
    }
    cout << endl;
}
