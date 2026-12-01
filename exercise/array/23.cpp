#include <iostream>
using std::cout;
using std::endl;
using std::cin;

#include <vector>
using std::vector;

int main()
{
    cout << "Enter 9 elements for the 3X3 matrix: " << endl;
    vector<vector<int>> matrix(3, vector<int>(3));

    for(int i = 0; i < 3; ++i){
        for(int j = 0; j < 3; ++j){
            cout << "Enter element [" << i << "][" << j << "]: ";
            cin >> matrix[i][j];
        }
    }

    cout << "\nThe matrix is: " << endl;
    for(auto i = 0; i != matrix.size(); ++i){
        for(auto j = 0; j != matrix[0].size(); ++j){
            cout << matrix[i][j] << (j == 2? "\n" : "\t");
        }
    }

    return 0;
}
