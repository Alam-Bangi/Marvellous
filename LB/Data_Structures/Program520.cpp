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
            PNODE newn = NULL;
            newn = new NODE;

            newn -> data = iNo;
            newn -> next = NULL;

            if(first == NULL) {
                first = newn;
            } else {
                newn -> next = first;
                first = newn;
            }
            iCount++;
        }

        void insertLast(int iNo) {
            PNODE newn = NULL;
            newn = new NODE;

            newn -> data = iNo;
            newn -> next = NULL;

            if(first == NULL) {
                first = newn;
            } else {

            }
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
            PNODE temp = NULL;

            temp = first;

            while(temp != NULL) {
                cout <<  "| " << temp -> data << " | -> ";
                temp = temp -> next;
            }
            cout << "NULL\n";
        }

        int count() {
            return iCount;
        }
};

int main() {
    int iRet = 0;
    SinglyLL obj;

    obj.insertFirst(51);
    obj.insertFirst(21);
    obj.insertFirst(11);

    obj.display();
    iRet = obj.count();
    cout << "Number of nodes are : " << iRet << endl;

    return 0;
}