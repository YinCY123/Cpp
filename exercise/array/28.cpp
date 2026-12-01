#include <iostream>
using std::cout;
using std::endl;

#include <vector>
using std::vector;

int main()
{
    int arr[] = {-7, 1, 5, 2, -4, 3, 0};


    vector<int> index;
    for(auto i = 0; i != std::size(arr); ++i){
        int sum_lower = 0;
        int sum_upper = 0;
        for(auto j = 0; j < i; ++j){
            sum_lower += arr[j];
        }
        for(auto t = i + 1; t != std::size(arr); ++t){
            sum_upper += arr[t];
        }
        
        if(sum_lower == sum_upper){
            index.push_back(i);
        }
    }

    if(!index.empty()){
        for(auto i : index){
            cout << "The equilibrium index is: " << i << endl;
        }
    }else{
        cout << "There is no equilibrium index in the array." << endl;
    }
    return 0;
}
