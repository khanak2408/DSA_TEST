#include<iostream>
using namespace std;
struct node{
    int info;
    struct node *next;
};
typedef struct node N;
class SinglyLL{
    public:
        N *root=NULL;
        N* getNode(){
            N *x;
            x=(N*)malloc(sizeof(N));
            return x;
        }
        void createSinglyLinkedList(int item){
            N *temp;
            temp = getNode();
            temp->info=item;
            temp->next=NULL;
            if(root == NULL){
                root = temp;
            }
            else
            {
                N *p=root,*q;
                while(p!= NULL){
                    q=p;
                    p = p->next; 
                }
                q->next=temp;
            }
        }

        void displayLinkedList(){
            N *p=root;
            cout<<"Items in the Singly LL are as:";
            while(p!=NULL){
                cout<<p->info<<" ";
                p=p->next;
            }
            cout<<endl;
        }
};

int main()
{
    int choice,nodes,item;
    SinglyLL ob;
    while(1){
        cout<<"1. To Create Singly Linked List:"<<endl;
        cout<<"2. To display Singly Linked List:"<<endl;
        cout<<"3. Exit from Menu:"<<endl;
        cout<<"Please enter your choice:";
        cin>>choice;

        switch(choice){
            case 1: cout<<"Please enter the total number of nodes:";
                    cin>>nodes;
                    for(int i=0;i<nodes;i++)
                    {
                        cout<<"Please enter item:";
                        cin>>item;
                        ob.createSinglyLinkedList(item);
                    }
                    break;
            case 2: ob.displayLinkedList();
                    break;
            case 3: 
                    exit(0);
            default:
                    cout<<"Invalid choice...";
        }
    }
    return 1;
}
