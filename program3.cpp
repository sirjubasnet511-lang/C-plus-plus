#include<iostream>
using namespace std;

//function with default argument 
double area(double length, double width =-1){
    if (width == -1){
        cout<<"[square]";
        return length * length ;
    }else{
        cout<<"[rectangle]";
        return length * width;
    }
}
//Overloading functioning 
double area (double radius){
    const double PI = 3.14159;
    cout<<"[circle]";
    return PI * radius * radius;
}
int main(){
    double squareArea = area(5.0, -1);
    cout<<"Area =" <<squareArea <<endl;
    double rectanglearea = area(5.0, 8.0);
    cout<<"Area =" <<rectanglearea <<endl;
    return 0;
}