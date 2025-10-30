#include <iostream>
#define MAX 5
using namespace std;


char que[MAX];
int frnt = -1;
int rear = -1;

bool isEmpty (){
    return frnt == -1 && rear == -1;
}

bool isFull (){
    return rear == MAX -1;
}

void enqueue(char data){
    if(isFull()){
       cout << "FULL QUEUE! " << endl;
    } else if (isEmpty()){
        rear = 0;
        frnt = 0;
        que [rear] = data;
        cout << "Enqueued " << data << endl;

    } else {
        rear ++;
        que [rear] = data;
        cout << "Enqueued " << data << endl;

    }
}

void dequeue (){
     if(isEmpty()){
        cout << "EMPTY QUEUE!" <<  endl;
     } else if ((frnt+1)> rear){

        cout << "Dequeued " << que[frnt] << endl;
        que [frnt] = NULL;

        frnt = -1;
        rear = -1;
     } else {

         cout << "Dequeued " << que[frnt] << endl;
         que [frnt] = NULL;
         frnt ++;


     }
}


char peek (){
    if (isEmpty()){
        cout << "EMPTY QUEUE!" << endl;

    }else{
        return que [frnt];
    }
}

int cnt (){
    return (rear - frnt) +1;
}

void display ()
{
     if (isEmpty())
     
    {
        cout << "EMPTY QUEUE!" << endl;

    } else{
        for (int i = frnt; i <= rear; i ++){
         cout <<que [i] << " " ;
        }
        cout << endl;
       

    }
}
int main ()
{
  enqueue ('A');
  enqueue ('B');

    dequeue ();
    enqueue('C');
//   dequeue ();

//   cout << peek();
  display();
    cout << "SIZE: " <<  cnt () << endl;
    cout << "FRONT: " << peek()<< endl;



  return 0;
  
}