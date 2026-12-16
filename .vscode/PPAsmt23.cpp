#include<iostream>

using namespace std;

template<typename  T>
void swapvalues(T &a,T &b){
   T temp = a;
    a=b;
    b=temp;
}
struct student{
    float marks;
    int roll;
};

int main(){
    student st1 = {25.5,100};
    student st2 = {29.4,150};
    int i1 = 10, i2 = 20;
    short s1 = 5, s2 = 15;
    float f1 = 1.5f, f2 = 2.5f;
    double d1 = 3.14, d2 = 6.28;

    cout<<"\n----Initial data----\n";

    cout << "Int: " << i1 << " " << i2 << endl;
    cout << "Short: " << s1 << " " << s2 << endl;
    cout << "Float: " << f1 << " " << f2 << endl;
    cout << "Double: " << d1 << " " << d2 << endl;
    cout<<"Student 1 : "<<st1.roll<<" "<<st1.marks<<endl;
    cout<<"Student 2 : "<<st2.roll<<" "<<st2.marks<<endl;

    swapvalues(i1, i2);
    swapvalues(s1, s2);
    swapvalues(f1, f2);
    swapvalues(d1, d2);
    swapvalues(st1,st2);

    cout<<"\n----Values after swaping----\n";

    cout << "Int: " << i1 << " " << i2 << endl;
    cout << "Short: " << s1 << " " << s2 << endl;
    cout << "Float: " << f1 << " " << f2 << endl;
    cout << "Double: " << d1 << " " << d2 << endl;
    cout<<"Student 1 : "<<st1.roll<<" "<<st1.marks<<endl;
    cout<<"Student 2 : "<<st2.roll<<" "<<st2.marks<<endl;
}