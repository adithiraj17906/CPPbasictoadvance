#include<iostream>
using namespace std;

void add(int a, int b){
    cout<<a+b<<endl;
}
void add(double a, double b){
    cout<<a+b<<endl;
}
int main(){
    add(10,20);
    add(6.99,9.66);
}
