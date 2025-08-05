#include <bits/stdc++.h>

using namespace std;
 
class Matrix
{
private:
    int rows;
    int cols;
    int **data;
public:
    Matrix(int m, int n) : rows(m), cols(n)
    {
        data=new int *[rows];
        for(int i=0; i<rows; ++i)
        {
            data[i]=new int[cols];
        }
    }
    Matrix(const Matrix &matrix) : rows(matrix.rows), cols(matrix.cols)
    {
        data=new int *[rows];
        for(int i=0; i<rows; ++i)
        {
            data[i]=new int[cols];
            for(int j=0; j<cols; ++j)
            {
                data[i][j] = matrix.data[i][j];
            }
        }
    }
    ~Matrix()
    {
        for (int i=0; i<rows; ++i)
        {
            delete[] data[i];
        }
        delete[] data;
    }
    void rotate(int **fmar)
    {
        int **rotatedData=new int *[cols];
        for(int i=0; i<cols; ++i)
        {
            rotatedData[i]=new int[rows];
        }
        for(int i=0; i<cols; ++i)
        {
            for(int j=0; j<rows; ++j)
            {
                rotatedData[i][j]=fmar[rows-j-1][i];
            }
        }
        for (int i=0; i<rows; ++i)
        {
            delete[] data[i];
        }
        delete[] data;
        data=rotatedData;
        swap(rows, cols);
    }
    void setData(int row, int col, int value)
    {
        data[row][col]=value;
    }
    void print()
    {
        for(int i=0; i<rows; ++i)
        {
            for(int j=0; j<cols - 1; ++j)
            {
                cout<<data[i][j]<<" ";
            }
            cout<<data[i][cols - 1];
            cout<<endl;
        }
    }
    int **geta()
    {
        return data;
    }
};
 
int main()
{
    int t;
    cin>>t;
    while (t--)
    {
        int m, n;
        cin>>m>>n;
        Matrix matrix(m, n);
        for (int i = 0; i < m; ++i)
        {
            for (int j = 0; j < n; ++j)
            {
                int value;
                cin >> value;
                matrix.setData(i, j, value);
            }
        }
        cout << "before:" << endl;
        matrix.print();
        matrix.rotate(matrix.geta());
        cout << "after:" << endl;
        matrix.print();
        cout << endl;
    }
    return 0;
}
