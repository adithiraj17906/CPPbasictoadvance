#include<iostream>
using namespace std;

int f_x(int x){
     cout<<x<<endl;
     return(x-2);
     cout<<x<<endl;
}
int main(){
    cout<<f_x(20)<<endl;
}