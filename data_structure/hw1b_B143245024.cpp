#include <iostream>
#include <vector>
using namespace std;

void factorial(int n) {
    vector<int> num(1000, 0); 
    num[0] = 1;               
    int len = 1;           
    for (int i = 2; i <= n; i++) {
        int carry = 0;
        for (int j = 0; j < len; j++) {
            int temp = num[j] * i + carry;
            num[j] = temp % 10;     
            carry = temp / 10;      
        }
        while (carry > 0) {
            num[len] = carry % 10;
            carry /= 10;
            len++;

        }

    }

    for (int i = len - 1; i >= 0; i--) {
        cout << num[i];
    }
    cout << endl;

}



int main() {
    int n;
    while (cin >> n && n != 0) {
        for(int i=0;i<n;i++){
        cout<<i+1<<"!=";
        factorial(i+1);
        }
    }
}