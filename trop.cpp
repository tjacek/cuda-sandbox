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
   
   TropMatrix operator+(const TropMatrix& z) const {
        TropMatrix result(z.row, z.cols);
        return result
    }
};