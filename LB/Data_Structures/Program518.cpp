#include<iostream>
using namespace std;

#pragma pack(1)
struct node {
    int data;
    struct node *next;
};
typedef struct node NODE;
typedef struct node* PNODE;

#pragma pack(1)
class SinglyLL {
    public :
        PNODE first;
        int iCount;

        SinglyLL() {
            cout << "Object of SinglyLL gets created successfully\n";
            first = NULL;
            iCount = 0;
        }

        void insertFirst(int iNo) {

        }

        void insertLast(int iNo) {

        }

        void insertAtPos(int iNo, int iPos) {

        }

        void deleteFirst() {

        }

        void deleteLast() {

        }

        void deleteAtPos(int iNo, int iPos) {

        }

        void display() {

        }

        int count() {
            return iCount;
        }
};

int main() {
    SinglyLL obj;

    return 0;
}