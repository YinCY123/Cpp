#include <iostream>
using std::cout;
using std::endl;
using std::cin;

int main()
{
    int arr[] = {5, 2, 8, 1, 9, 4};

    cout << "Before Sorting: ";
    for(auto i : arr){
        cout << i << " ";
    }
    cout << endl;

    // sorting
    for(int i = 0; i != std::size(arr); ++i){
        for(int j = 0; j != std::size(arr) - 1; ++j){
            int min = arr[i];
            if(arr[j] < arr[j + 1]){
                min = arr[j + 1];
                arr[j + 1] = arr[j];
                arr[j] = min;
            }
        }
    }
    cout << "After sorting: ";
    for(auto i : arr){
        cout << i << " ";
    }
    cout << endl;

    return 0;
}
