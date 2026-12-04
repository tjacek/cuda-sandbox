#include <iostream>
#include <vector>
using namespace std;


class TropMatrix{
   int row;
   int cols;
   vector<vector<int>> data;

    TropMatrix(int w, int k) {
        row = w;
        cols = k;
        dane.resize(w, vector<double>(k, 0));
    }
   
   int operator[](int i,int j) const{
     return this->data[i][j];
   }

   TropMatrix operator+(const TropMatrix& z) const {
        TropMatrix result(z.row, z.cols);
        for(int i=0;i<this->row;i++){
          for(int j=0;j<this->cols;j++){
              int temp=0;
              for(int k=0; k<this->cols;k++){
                 int elem_i= trop_mult(this[i][k]*z[k][j])
                 temp=trop_add(temp,elem_i)
              }
          }
        }
        return result
    }
};


int trop_add(int a,int b){
  return max(a,b);
}


int trop_mult(int a,int b){
  return a+b;
}