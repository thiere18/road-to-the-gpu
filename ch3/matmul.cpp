
#include <vector>
#include <iostream>
#include <chrono>

template <typename T>
struct Matrix {
    size_t rows, cols;
    std::vector<T> data;
};


template <typename T> 
void mat_print(Matrix<T> m){
    for (size_t i = 0; i < m.rows; i++)
    {
        for (size_t j = 0; j < m.cols; j++)
        {
            std::cout << " " << m.data[m.cols * i + j] ;
        }
        std::cout << "\n";
    }
}
template <typename T> void fill(Matrix<T>& M) {

    for (size_t i = 0; i < (M.rows * M.cols); i++)
    {
        M.data[i] = i + 1;
    }
}
template <typename T>
void matrixMul(Matrix<T>& A, Matrix<T>& B,  Matrix<T>& C) {
    if(A.rows != B.cols){
        return;
    }
    for (size_t i = 0; i < C.rows; i++)
    {
        for (size_t j = 0; j < C.cols; j++)
        {
            int c_idx  = i * C.cols + j;
            C.data[c_idx] = 0;
            for (int k = 0; k < B.cols; k++) {
                C.data[c_idx] += A.data[i * A.cols + k] * B.data[B.cols * k + j];
            }
        }
        }
    
     

}

int main(int argc, char const *argv[])
{
    Matrix<int> A = {2, 2, {1, 1, 1, 1}};
    Matrix<int> B = {2, 2, {1, 1, 1, 1}};
    Matrix<int> C = {2, 2, std::vector<int>(4)};
   
    mat_print(C);
    matrixMul(A, B, C);
    mat_print(C);
    return 0;
}
