#include <iostream>
using std::cout;
using std::cin;
using std::endl;


int main()
{
    int arr[] = {10, 20, 30, 40, 50};
    cout << "Array before swapping: ";
    for(auto i : arr){
        cout << i << " ";
    }
    cout << endl;

    arr[0] = arr[0] + arr[std::size(arr) - 1];
    arr[std::size(arr) - 1] = arr[0] - arr[std::size(arr) - 1];
    arr[0] = arr[0] - arr[std::size(arr) - 1];

    cout << "Array after swapping: ";
    for(auto i : arr){
        cout << i << " ";
    }
    cout << endl;

    return 0;
}

