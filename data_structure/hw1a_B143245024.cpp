#include <iostream>
#include <vector>
using namespace std;

void square(int n){
    int i=0; int j=n/2;
    vector<vector<int>> v(n, vector<int>(n, 0));
    for(int x=1; x<=n*n; x++){
        v[i][j]=x;
        int new_i=(i-1+n)%n;
        int new_j=(j-1+n)%n;
        if(v[new_i][new_j]==0){
            i=new_i;
            j=new_j;
        }
        else i=(i+1)%n;
    }
    cout<<n<<"-by-"<<n<<" magic square\n";
    for(int f=0;f<n;f++){
        for(int s=0;s<n;s++){
            cout<<v[f][s]<<"\t";
        }
        cout<<endl;
    }
    cout<<endl;
}

int main(){
    square(1);
    square(3);
    square(5);
    square(7);
    square(9);

    return 0;
}