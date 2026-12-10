#include <iostream>

using namespace std;

class Matrix {

    int a[2][2];

    public:

    Matrix(int x=0,int y=0,int z=0,int w=0) {

        a[0][0]=x;

        a[0][1]=y;

        a[1][0]=z;

        a[1][1]=w;

    }

    Matrix operator+(const Matrix& m) const {

        Matrix r;

        for(int i=0;i<2;i++) for(int j=0;j<2;j++) r.a[i][j]=a[i][j]+m.a[i][j];

        return r;

    }

    Matrix operator*(const Matrix& m) const {

        Matrix r;

        for(int i=0;i<2;i++) for(int j=0;j<2;j++) {

            r.a[i][j]=0;

            for(int k=0;k<2;k++) r.a[i][j]+=a[i][k]*m.a[k][j];

        }

        return r;

    }

    void display() const {

        for(auto& row:a) cout<<row[0]<<" "<<row[1]<<'\n';

    }

};

int main() {

    Matrix a(1,2,3,4), b(5,6,7,8);

    cout<<"Addition:\n";

    (a+b).display();

    cout<<"Multiplication:\n";

    (a*b).display();

}
