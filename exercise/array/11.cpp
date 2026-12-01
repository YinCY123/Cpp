#include <iostream>
using std::cout;
using std::endl;
using std::cin;

int main()
{
    int arr[] = {2, 3, 1, 4};
    int  index = 2;

    bool flag = true;
    if(arr[index] > arr[index - 1] && arr[index] < arr[index + 1]){
        flag = true;
    }else{
        flag = false;
    }

    cout << "The condition is: " 
         << (flag ? "True" : "False") 
         << endl;
    return 0;
}
