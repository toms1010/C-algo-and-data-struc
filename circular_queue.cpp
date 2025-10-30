#include <iostream>
#define limit 5
using namespace std;


char stck[limit];
int top =-1;

bool isEmpty (){
    return top == -1;
}
bool isFull(){
    return top == limit-1;
}
void push (char data){
    if (isFull()) cout << "STACK OVERFLOW!!" << endl;
    else{

        top++;
        stck [top]= data;
        cout<< "Pusshed "<< data << endl;
    }
    
}

void pop(){
  if (isEmpty()) cout << "STACK UNDERFLOW!" << endl;
  else {
    cout <<"propped " << stck [top] << endl; 
    stck[top] = NULL;
    top--;
  }  
}

char peek (){
    return stck [top];
}

int cnt ()
{
    return top +1;
}


void display (){
    if(isEmpty())cout << "Stack is Empty!" << endl;
    else{
        for(int i = top; i>= 0; i--)
        {
           cout << stck [i] << endl;
        }
    }
}

int main ()

{
    push ('E');
    push ('C');
    push ('Z');
    //cout <<cnt ();
    //cout<< peek;
    // pop();
    // pop();
    // pop();
    // pop();


    return 0;

}