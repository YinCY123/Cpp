#include <iostream>
using std::cout;
using std::endl;
using std::cin;

int main()
{
    int max;
    int second;
    int arr[] = {12, 35, 1, 10, 34, 1};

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
    cout << "The second largest element is: " << second << endl;

    return 0;
}
