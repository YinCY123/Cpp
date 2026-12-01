#include <iostream>
using std::cout;
using std::cin;
using std::endl;

int main()
{
    int arr[] = {12, 35, 1, 10, 34, 35, 1};
    int max,second;
    max = arr[0];
    second = arr[0];
    for(auto i : arr){
        if(i > max){
            second = max;
            max = i;
        }else if(i > second && i != max){
            second = i;
        }
    }

    cout << "The largest element: " << max << endl
         << "Second largest element: " << second 
         << endl;
    return 0;
}
