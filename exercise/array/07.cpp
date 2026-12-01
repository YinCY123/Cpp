#include <iostream>
using std::cout;
using std::cin;
using std::endl;

int main()
{
    int arr1[] = {1, 2, 3,4, 5};
    int arr2[std::size(arr1)];

    for(int i = 0; i != std::size(arr1); ++i){
        arr2[i] = arr1[i];
    }

    cout << "Elements of the copied array: ";
    for(auto i : arr2){
        cout << i << " ";
    }
    cout << endl;

    return 0;
}
