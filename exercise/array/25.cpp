#include <iostream>
using std::cout;
using std::endl;
using std::cin;

int main()
{
    int matrix[3][3] = {{1,2,3},{4,5,6},{7,8,9}};

    cout << "Original matrix: " << endl;
    for(auto i = 0; i != std::size(matrix); ++i){
        for(auto j = 0; j != std::size(matrix[0]); ++j){
            cout << matrix[i][j] << (j == 2? "\n" : "\t");
        }
    }

    cout << "\nTranspose of the matrix: " << endl;
    int mat[3][3];
    for(auto i = 0; i != std::size(matrix); ++i){
        for(auto j = 0; j != std::size(matrix[0]); ++j){
            mat[j][i] = matrix[i][j];
        }
    }

    for(auto i = 0; i != std::size(mat); ++i){
        for(auto j = 0; j != std::size(mat[0]); ++j){
            cout << mat[i][j] << (j == 2? "\n" : "\t");
        }
    }

    return 0;
}
