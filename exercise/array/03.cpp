#include <iostream>
using std::cout;
using std::cin;
using std::endl;

int main(){
    int arr[] = {15, 100, 27, 4, 19};
    int max = arr[0];

    for(auto i : arr){
        if(i > max){
            max = i;
        }
    }

    cout << "The maxium element in the array is: " << max << endl;

    return 0;
}
