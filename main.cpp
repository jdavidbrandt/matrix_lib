#include <iostream>
#include <fmt/core.h>
#include "matrix.h"










int main()
{   
    std::vector<std::vector<double>> matrix1_elements = {{44,52, 22, 77, 47}, {-75, 42, 31, 0, 3}, {11, 3, -8, 2, 1}, {0,1,-1,0,1},{15,3,1,4,6}};
    std::vector<std::vector<double>> matrix2_elements = {{45,53, 23, 78, 48}, {-74, 43, 32, 1, 4}, {12, 4, -7, 3, 2}, {1,2,0,1,2},{16,4,2,5,7}};
    std::vector<std::vector<double>> matrix5_elements = {{1,2,3}, {4,5,6}, {7,8,9}};
    std::vector<std::vector<double>> matrix8_elements = {{1,2,3,4}, {5,6,7,8}};
    std::vector<std::vector<double>> matrix9_elements = {{1,2,3,4}, {5,6,7,8}, {1,2,3,4}, {5,6,7,8}};

    Matrix matrix1 = Matrix(matrix1_elements);
    Matrix matrix2 = Matrix(matrix2_elements);
    Matrix matrix5 = Matrix(matrix5_elements);
    Matrix matrix8 = Matrix(matrix8_elements);
    Matrix lambda_I = Matrix(3,3,true);
    Matrix matrix9 = Matrix(matrix9_elements);

    
    matrix2.GetDeterminant();
    matrix1.GetDeterminant();
    std::cout<<"Det(M_2) = "<<matrix2.determinant<<std::endl;
    std::cout<<"Det(M_1) = "<<matrix1.determinant<<std::endl;

    Matrix matrix3 = SubtractMatrices(matrix2, matrix1);
    

    std::vector<double> vector1 = {1,2,0};
    std::vector<double> vector2 = {2,1,0};

    double dot_product = DotProduct(vector1, vector2);

    std::cout<<"v1 dot v2 = "<<dot_product<<std::endl;

    std::vector<double> vector3 = CrossProduct(vector1, vector2);

    std::vector<double> vector4 = {1,2,0,5,4};

    std::vector<double> vector5 = MatrixVectorProduct(matrix1, vector4);

    Matrix matrix4 = MatrixProduct(matrix1, matrix2);
    //doesnt treat as unkown variable,
    
    Matrix matrix69 = ScalarMultiply(2.67, matrix3);
    Matrix matrix7 = SubtractMatrices(matrix5, lambda_I);

    

    PrintMatrix(matrix8);
    Matrix matrix420 = Transpose(matrix8);
    PrintMatrix(matrix420);
    PrintMatrix(matrix2);
    matrix2.GetTrace();
    std::cout<<matrix2.trace<<std::endl;
    std::cout<<"lol"<<std::endl;

    Matrix matrix9_squared = RaiseMatrixToPower(matrix9, 5);
    PrintMatrix(matrix9_squared);
    

    return 0;
}