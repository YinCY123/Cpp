#include <iostream>
using std::cout;
using std::endl;
using std::cin;

int main()
{
    int arr[] = {10, 20, 30, 40, 50};
    int delete_position = 3;
    int current_size = std::size(arr);

    for(int i  = delete_position; i != std::size(arr) - 1; ++i){
        arr[i] = arr[i + 1];
    }

    --current_size;
    cout << "Array after deletion: ";
    for(auto i = 0; i != current_size; ++i){
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
