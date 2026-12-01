#include <iostream>
using std::cout;
using std::cin;
using std::endl;

int main()
{
    int arr[] = {10, 20, 30, 40, 50};
    int reversed[std::size(arr)];

    for(int i = 0; i != std::size(arr); ++i){
        reversed[i] = arr[std::size(arr) - 1 - i];
    }

    cout << "Original array: ";
    for(auto i : arr){
        cout << i << " ";
    }
    cout << endl;

    cout << "Reversed array: ";
    for(auto i : reversed){
        cout << i << " ";
    }
    cout << endl;
    return 0;
}
