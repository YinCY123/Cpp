#include <iostream>
using std::cout;
using std::cin;
using std::endl;

int main()
{
    int arr[] = {10, 20, 30, 40, 50};

    int sum = 0;
    for(auto i : arr){
        sum += i;
    }

    cout << "The sum of all elements is: " << sum << endl;

    return 0;
}
