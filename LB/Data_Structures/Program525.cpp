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
            PNODE temp = NULL;
            PNODE newn = NULL;
            newn = new NODE;

            newn -> data = iNo;
            newn -> next = NULL;

            if(first == NULL) {
                first = newn;
            } else {
                temp = first;
                while(temp->next != NULL) {
                    temp = temp->next;
                }
                temp->next = newn;
            }
            iCount++;
        }

        void insertAtPos(int iNo, int iPos) {
            int i = 0;
            PNODE temp = NULL;
            PNODE newn = NULL;


            if((iPos < 1) || (iPos > iCount+1)) {
                printf("Invalid position\n");
                return;
            }

            if(iPos == 1) {
                insertFirst(iNo);
            } else if (iPos == iCount+1) {
                insertLast(iNo);
            } else {
                temp = first;

                newn = new NODE;
                newn -> data = iNo;
                newn -> next = NULL;

                for(i = 1; i < iPos-1; i++) {
                    temp = temp -> next;
                }
                newn -> next = temp -> next;
                temp -> next = newn;
                iCount++;
            }
        }

        void deleteFirst() {
            PNODE temp = NULL;

            if(first == NULL) {
                return;
            } else if(first -> next == NULL) {
                free(first);
                first = NULL;
            } else {
                temp = first;
                first = first -> next;
                delete temp;
            }
            iCount--;
        }

        void deleteLast() {
            PNODE temp = NULL;

            if(first == NULL) {
                return;
            } else if(first -> next == NULL) {
                delete first;
                first = NULL;
            } else {
                temp = first;
                while(temp -> next -> next != NULL) {
                    temp = temp->next;
                }
                delete temp -> next;
                temp -> next = NULL;
            }
            iCount--;
        }

        void deleteAtPos(int iPos) {
            int i = 0;
            PNODE temp = NULL;
            PNODE target = NULL;

            if((iPos < 1) || (iPos > iCount+1)) {
                printf("Invalid position\n");
                return;
            }

            if(iPos == 1) {
                deleteFirst();
            } else if (iPos == iCount+1) {
                deleteLast();
            } else {
                temp = first;

                for(i = 1; i < iPos-1; i++) {
                    temp = temp -> next;
                }
                target = temp -> next;
                temp -> next = temp -> next -> next;
                delete target;
                iCount--;
            }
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

//    obj.display();
//    iRet = obj.count();
//    cout << "Number of nodes are : " << iRet << endl;

    obj.insertLast(101);
    obj.insertLast(111);
    obj.insertLast(121);

    obj.display();
    iRet = obj.count();
    cout << "Number of nodes are : " << iRet << endl;

    obj.deleteFirst();

    obj.display();
    iRet = obj.count();
    cout << "Number of nodes are : " << iRet << endl;

    obj.deleteLast();

    obj.display();
    iRet = obj.count();
    cout << "Number of nodes are : " << iRet << endl;

    obj.insertAtPos(71, 3);

    obj.display();
    iRet = obj.count();
    cout << "Number of nodes are : " << iRet << endl;

    obj.deleteAtPos(4);

    obj.display();
    iRet = obj.count();
    cout << "Number of nodes are : " << iRet << endl;


    return 0;
}

/*
    | 11 | -> | 21 | -> | 51 | -> | 101 | -> | 111 | -> | 121 | -> NULL
    Number of nodes are : 6
    | 21 | -> | 51 | -> | 101 | -> | 111 | -> | 121 | -> NULL
    Number of nodes are : 5
    | 21 | -> | 51 | -> | 101 | -> | 111 | -> NULL
    Number of nodes are : 4
    | 21 | -> | 51 | -> | 71 | -> | 101 | -> | 111 | -> NULL
    Number of nodes are : 5
    | 21 | -> | 51 | -> | 71 | -> | 111 | -> NULL
    Number of nodes are : 4
*/