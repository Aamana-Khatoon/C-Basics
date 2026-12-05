// understanding conditional statements using if-else ladder
#include<iostream>
using namespace std;

int main(){
    int marks;
    cout<<"enter marks=";
    cin>>marks;
    if(marks>=90){
        cout<<"grade is A\n";
    }
        else if(marks>=80 && marks<90){
            cout<<"grade is B\n";
        }
        else if(marks >= 70 && marks <80){
        cout<<"grade is C\n";
        }
        else{
            cout<<"Fail";
        }
    return 0;
}
