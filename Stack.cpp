#include<iostream>
using namespace std;
class Stack{
    protected:
    int *arr;
    int maxsize;
    int currentsize;
    public:

    Stack(int size){
        arr=new int[size];
        maxsize=size;
        currentsize=0;
    }

    virtual void push(int val)=0;
    virtual int pop()=0;
    virtual bool isEmpty()=0;
    virtual bool isFull()=0;
    virtual void Display()=0;

};

class MyArray: public Stack{
    public:
    MyArray(int size):Stack(size) {};

    void push(int value) override{

        if(isFull()){
            cout<<"The stack is full"<<endl;
            return;
        }
        int index = maxsize - 1 - currentsize;
        arr[index] = value;
        currentsize++;
    }

    int pop() override{
        if(isEmpty()){
            cout<<"we Cannot pop more value Becuase the stack is Empty "<<endl;
            return -1;
        }

        int j=0;
        int popedvalue=arr[0+j];
        j++;
        currentsize--;
        return popedvalue;

    }

     bool isFull() override{
        return currentsize==maxsize;
    }

    bool isEmpty() override{
        return currentsize==0;
    }

    void Display()override{
        cout<<"Array Elements "<<endl;
        for(int i=0; i<currentsize; i++){
            cout<<i<<" , "<<arr[i]<<endl;
        }
    }
};
int main()
{
    MyArray a1(3);
    a1.push(1);
    a1.push(2);
    a1.push(3);
    a1.Display();

    cout<<"The poped value is : "<<a1.pop()<<endl;
    a1.Display();
    return 0;
}