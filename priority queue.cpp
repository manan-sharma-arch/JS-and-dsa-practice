#include <iostream>
using namespace std;

#define MAX 5

int arr[MAX];
int priority[MAX];
int rear = -1;


void enqueue(int value, int p) {
    if(rear == MAX - 1) {
        cout << "Queue is Full\n";
        return;
    }
    rear++;
    arr[rear] = value;
    priority[rear] = p;
    for(int i = 0; i <= rear; i++) {
        for(int j = 0; j < rear - i; j++) {
            if(priority[j] > priority[j + 1]) {
                swap(priority[j], priority[j + 1]);
                swap(arr[j], arr[j + 1]);
            }
        }
    }   
}

void dequeue(int value, int p){
    if(rear==)




}

int main() {
    enqueue(10, 3);
    enqueue(20, 1);
    enqueue(30, 2);
    enqueue(40, 1);

    display();

    dequeue();

    display();

    return 0;
}