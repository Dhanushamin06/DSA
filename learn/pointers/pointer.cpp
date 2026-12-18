#include<iostream>
using namespace std;
int main(){
    /*int var1=20;
    double var2=12232333.33;
    int *ptr=&var1;
    double *ptr1=&var2;
    cout<<*ptr<<"  "<<ptr<<" "<<sizeof(ptr)<<endl;
    cout<<*ptr1<<"  "<<ptr1<<" "<<sizeof(ptr1);*/
    /*pointer registers 8 bytes if memory  and it doesn't matter th type it is pointing to double or int or long double,
    it only registers 8byte of memory*/
    //int *ptr3=&var2; //complie error


    /*char *ptr4=nullptr;
    char c='C';
    ptr4=&c;
    cout<<ptr4<<endl;//;C²▀J┴
    cout<<*ptr4<<endl;
    string *ptr;
    string name="abcdef";
    ptr=&name;
    cout<<ptr<<endl<<*ptr<<endl;*/

    //HEAP:

   /* int *ptr=nullptr;
    ptr=new int;
    cout<<ptr;
    int i=0;

    while(i<10){
        int num;
        int *ptr=new int;
        ptr=&i;
        num=i;
        i++;
        cout<<num<<endl;
        cout<<ptr<<"  "<<*ptr<<endl;
    }

    //cout<<num<<endl;
    cout<<ptr<<" "<<*ptr;*/

    //initiilizing pointer directly is very bad
    /*sint *ptrnew=56;
    cout<<ptrnew<<end<<*ptrnew;
    cout<<"prohram ending..."<<endl;*/

//dangling pointer:A pointer that doesn't point to valid memeory address
//Trying to dereference and use a dangling pointer will result in undefined behaviour
    /*int var1 = 20;

    int *heapPtr = new int(10);   // heap memory
    int *ptr = &var1;             // stack variable

    cout << ptr << " " << *ptr << endl;
    int *ptr1 = ptr;
    cout << *ptr1 << " " << ptr << endl;

    delete heapPtr;     // OK: allocated with new
    heapPtr = nullptr;  // avoid dangling pointer

    // Don't delete ptr: it points to a stack variable.
    cout << *ptr << " " << ptr << endl;  // still valid, var1 is alive
    if (heapPtr==nullptr){
        cout<<"pointer is deleted"<<endl;
    }
    return 0;*/

   /*int* data=new int[4];
    cout<<data<<" "<<*data;
    cout<<sizeof(data)<<endl;*/

    /*double *arr=new double[6];
    delete arr;
    arr=nullptr;
    if(arr==nullptr){
    cout<<"array is deleted";         
    }
    for(size_t i=0;i<6;i++){
        cin>>*(arr+i);
    }
    
    for(size_t i=0;i<6;i++){
        cout<<*(arr+i)<<endl;
    }
    cout<<sizeof(arr)/sizeof(arr[0])<<endl;*/

    


}
