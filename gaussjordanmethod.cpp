#include <iostream>
#include <vector>
using namespace std;

int main(){
    cout << "Enter size of matrix (nxn): " << endl;
    int n;
    cin >> n;

     vector<vector<double>> a(n, vector<double> (n));
    vector<double> b(n);

    //input A
    cout << "enter the elements of matrix A: \n";
    for(int i=0; i<n; i++){
        for(int j=0;j<n; j++){
            cin >> a[i][j];
        }
    }
    //input b
    cout << "enter element of vector b;" << endl;
        for(int i=0; i<n; i++){
            cin >> b[i];
        }

    // Gauss-Jordan
    for(int k=0; k<n; k++){

        // cek pivot
        if(a[k][k] == 0){
            cout << "Pivot is 0, cannot continue\n";
            return 0;
        }

        // normalisasi pivot
        double pivot = a[k][k];
        for(int j=0; j<n; j++){
            a[k][j] /= pivot;
        }
        b[k] /= pivot;

        // eliminasi semua baris
        for(int i=0; i<n; i++){
            if(i != k){
                double factor = a[i][k];

                for(int j=0; j<n; j++){
                    a[i][j] -= factor * a[k][j];
                }

                b[i] -= factor * b[k];
            }
        }
    }

    //solution 
    cout << "solution is:\n";
    for(int i=0; i<n; i++){
        cout << "x[" << i << "]=" << b[i] << endl;
    }
    
    

}