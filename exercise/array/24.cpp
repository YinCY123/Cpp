#include <iostream>
using std::cout;
using std::endl;

int main()
{
    int matrix[3][3] = {{1,2,3},{4,5,6},{7,8,9}};

    int sum = 0;
    for(auto i = 0; i != std::size(matrix); ++i){
        for(auto j = 0; j != std::size(matrix[0]); ++j){
            sum += matrix[i][j];
        }
    }

    cout << sum << endl;
    return 0;
}
