#include <iostream>
using namespace std;
int multiply(int a, int b){
    return (a*b);
}
int main(){
    int result ;
    result= multiply(100,70);
    cout<<"100*70=" << result<<endl;
    return 0;
}