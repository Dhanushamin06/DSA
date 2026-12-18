#inclue<bits/stdc++>
using namespace std;
using max=100;


class Queue{
    private:
     int front;
     int rear;
     int que[max];

    public:
      Queue(){
        rear=0;
        front=0;

      }

      bool push(int x){
        if(rear>(max-1)){
            cout<<"Queue is full"<<endl;
            retrun false;

        }
        else{
            que[rear++]=x;
            return true;
        }

      }

      void dequeue(){
        if(rear==front){
            cout<<"Queue is empty"<<endl;
            return;
        }
        else{
            front++;
        }
      }



    
};