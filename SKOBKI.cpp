#include <iostream>
using namespace std;
struct Node{
    char data;
    Node* next;
};
void Push(char x, Node*& head){
    Node* p=new Node;
    p->data=x;
    p->next=head;
    head=p;
}
void Pop(Node*& head){
    if (head!=NULL){
        Node* p=head;
        head=head->next;
        delete p;
    }
}
void ClearStack(Node*& head){
    while (head!=NULL){
        Pop(head);
    }
}
int main(){
    setlocale(LC_ALL, ".65001");
    Node* head=NULL; 
    char data;
    int n;
    bool f=false;
    bool err=false;
    cout << "Сколько символов хотели бы ввести: ";
    cin >> n;
    cout << "Введите символы: ";
    for (int i=1; i<=n; i++){
        cin >> data;
        if (data=='{' || data=='(' || data=='['){
            Push(data, head);
            f=true;
        } 
        else if (data=='}' || data==')' || data==']'){
            if (head != NULL){
                if ((data=='}' && head->data=='{') ||
                    (data==')' && head->data=='(') ||
                    (data==']' && head->data=='[')) {
                    Pop(head);
                } 
                else{
                    err=true;
                }
            } 
            else{
                err=true;
            }
        }
    }
    if (head==NULL && f==true && !err){
        cout << "\nвсе скобки расположены верно\n";
    } 
    else{
        cout << "\nОшибка\n";
    }
    ClearStack(head);
    return 0;
}
