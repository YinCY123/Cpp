#include <iostream>
using std::cout;
using std::endl;
using std::cin;

int main()
{
    int arr[] = {10, 20, 30, 40, 50};
    int current_size = std::size(arr);
    int element_insert = 25;
    int position = 2;

    cout << "Array before insertion: ";
    for(auto i : arr){
        cout << i << " ";
    }
    cout << endl;

    // shift position
    int new_arr[current_size + 1];
    for(int i = 0; i != position; ++ i){
        new_arr[i] = arr[i];
    }
    new_arr[position] = element_insert;

    for(auto i = position; i != (current_size + 1); ++i){
        new_arr[i + 1] = arr[i];
    }

    cout << "Array after insertion: ";
    for(auto i : new_arr){
        cout << i << " ";
    }
    cout << endl;
    return 0;
}
