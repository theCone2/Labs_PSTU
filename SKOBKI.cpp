#include <iostream>
using namespace std;
struct Element{
    char data;
    Element* next;
};
struct Node{
    Element* head;
};
void Push(char x, Node* s){
    Element* p=new Element;
    p->data=x;
    p->next=s->head;
    s->head=p;
}
void Pop(Node* s){
    if (s->head!=NULL){
        Element* p=s->head;
        s->head=s->head->next;
        delete p;
    }
}
void ClearStack(Node* s){
    while (s->head != NULL) {
        Pop(s);
    }
}
int main(){
    setlocale(LC_ALL, ".65001");
    Node* MyNode=new Node;
    MyNode->head=NULL;
    char data;
    int n;
    bool f=false;
    bool err=false; //чтобы ловить закрывающую скобку в пустом стеке
    cout << "Сколько символов хотели бы ввести: ";
    cin >> n;
    cout << "Введите символы: ";
    for (int i=1; i<=n; i++){
        cin >> data;
        if (data=='{' || data=='(' || data=='['){
            Push(data, MyNode);
            f=true;
        } 
        else if (data=='}' || data==')' || data==']'){
            if (MyNode->head != NULL) {
                if ((data=='}' && MyNode->head->data=='{') ||
                    (data==')' && MyNode->head->data=='(') ||
                    (data==']' && MyNode->head->data=='[')){
                    Pop(MyNode);
                } else{
                    err=true;
                }
            } else{
                err=true;
            }
        }
    }
    if (MyNode->head==NULL && f==true && !err){
        cout << "\nвсе скобки расположены верно\n";
    } else{
        cout << "\nОшибка\n";
    }
    ClearStack(MyNode);
    delete MyNode;
    return 0;
}
