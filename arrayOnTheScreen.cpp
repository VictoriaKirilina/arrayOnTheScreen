#include<iostream>
#include<iomanip>
#include<cmath>
using namespace std; 


int main() {
   int arr[] = {2,3,1,4,5,8,6,7,9,11};

   for (int i = 0; i < 10; i++) {
    cout << arr [i];
    if (i < 9) {
        cout << ", ";
    }
   }
   cout<<endl;
   
   return 0;
}