#include <iostream>
using std::cout;
using std::cin;
using std::endl;


int main()
{
    int arr[] = {1, 6, 3, 8, 5, 10, 7};
    cout << "The even numbers in the array are: ";
    for(auto i : arr){
        if(i % 2 == 0){
            cout << i << " ";
        }
    }

    cout << endl;
    return 0;
}
