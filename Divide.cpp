#include <iostream>
using namespace std;
 double Divide (double a, double b){
    return (a/b);
}
int main(){
  double result ;
    result=Divide(100,70);
    cout<<"100/70=" << result<<endl;
    return 0;
}