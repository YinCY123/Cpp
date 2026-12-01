#include <iostream>
using std::cout;
using std::endl;
using std::cin;

int main()
{
    int arr[] = {1,2,3,4,1};

    for(unsigned i = 0, j = std::size(arr) - 1; i <= j; ++i, --j){
        if(arr[i] != arr[j]){
            cout << "The array is not a palindrome." << endl;
            return 0;
        }
    }
    cout << "The array is a palindrome." << endl;
    return 0;
}
