#include <iostream.h> 
#include <stdlib.h> 
template <class T> 
struct cnode 
{ 
T data; 
struct cnode<T> *link; 
}; 
//Code fot circular linked List ADT 
template <class T> 
28
 Page 28 
UNIT -1  
class clist 
{ 
int data; 
struct cnode<T>*head; 
public: 
clist(); 
struct cnode<T>* create_cnode(int n); 
void display(); 
void insert_end(); 
void insert_front(); 
void delete_end(); 
void delete_front(); 
void cnode_count(); 
}; 
//code for defaut constructor 
template <class T> 
clist<T>::clist() 
{ 
head=NULL; 
} 
//code to display elements in the list 
template <class T> 
void clist<T>::display() 
{ 
struct cnode<T>*t; 
if(head==NULL) 
{ 
cout<<"clist is Empty\n"; 
} 
else 
{ 
} 
} 
t=head; 
if(t->link==head) 
cout<<t->data<<"->"; 
else 
{ 
} 
//Code to create node 
template <class T> 
cout<<t->data<<"->"; 
t=t->link; 
while(t!=head) 
{ 
cout<<t->data<<"->"; 
t=t->link; 
} 
struct cnode<T>* clist<T>::create_cnode(int n) 
29
 Page 29 
UNIT -1  
{ 
struct cnode<T> *t; 
t=new struct cnode<T>; 
t->data=n; 
t->link=NULL; 
return t; 
} 
//Code to insert node at the end 
template <class T> 
void clist<T>::insert_end() 
{ 
struct cnode<T>*t; 
struct cnode<T>*temp; 
int n; 
cout<<"Enter data into cnode:"; 
cin>>n; 
temp=create_cnode(n); 
if(head==NULL) 
{ 
head=temp; 
temp->link=temp; 
} 
else 
{ 
t=head; 
if(t->link==head)// list containing only one node 
{ 
t->link=temp; 
temp->link=t; 
} 
else 
{ 
while(t->link!=head) 
{ 
} 
t=t->link; 
t->link=temp; 
temp->link=head; 
} 
} 
cout<<"Node inerted"<<endl; 
} 
//Code to insert node at front 
template <class T> 
void clist<T>::insert_front() 
{ 
struct cnode <T>*t; 
struct cnode<T>*temp; 
cout<<"Enter data into cnode:"; 
cin>>data; 
30
 Page 30 
UNIT -1  
temp=create_cnode(data); 
if(head==NULL) 
{ 
head=temp; 
temp->link=temp; 
} 
else 
{ 
} 
t=head; 
if(t->link==head) 
{ 
t- >link=temp; 
temp->link=t; 
} 
else 
{ 
} 
//code to find last node 
while(t->link!=head) 
{ 
t=t->link; 
} 
t->link=temp; //linking last and first node 
temp->link=head; 
head=temp; 
cout<<"Node inserted \n"; 
} 
//Code to delete node at end 
template <class T> 
void clist<T>::delete_end() 
{ 
struct cnode<T>*cur,*prev; 
cur=prev=head; 
if(head==NULL) 
cout<<"clist is Empty\n"; 
else 
{ 
cur=prev=head; 
if(cur->link==head) 
{ 
cout<<"cnode "<<cur->data<<" Deletion is sucess"; 
free(cur); 
head=NULL; 
} 
else 
{ 
while(cur->link!=head) 
{ 
prev=cur; 
cur=cur->link; 
} //prev=cur; 
//cur=cur->link; 
prev->link=head;//points to head 
cout<<"cnode "<<cur->data<<" Deletion is sucess"; 
free(cur); 
} 
} 
} 
//Code to delete node at front 
template <class T> 
void clist<T>::delete_front() 
{ 
struct cnode<T>*t,*temp; 
if(head==NULL) 
cout<<"circular list is Empty\n"; 
else 
{ 
t=head; 
//head=head->link; 
if(t->link==head) 
{ 
} 
else 
{ 
head=NULL; 
cout<<"cnode "<<t->data<<" Deletion is sucess"; 
delete(t); 
//code to find last node 
while(t->link!=head) 
{ 
t=t->link; 
} 
temp=head; 
t->link=head->link; 
//linking last and first node 
cout<<"cnode "<<temp->data<<" Deletion is sucess"; 
head=head->link; 
delete(temp); 
} 
} 
} 
//Code to count nodes in the circular linked list 
template <class T> 
void clist<T>::cnode_count() 
{ 
struct cnode<T>*t; 
int c=0; 
t=head; 
if(head==NULL) 
{ 
cout<<"circular list is Empty\n"; 
} 
32
 Page 32 
UNIT -1  
else 
{ 
t=t->link; 
c++; 
while(t!=head) 
{ 
c++; 
t=t->link; 
} 
cout<<"Node Count="<<c; 
} 
} 
int main() 
{ 
int ch,pos; 
clist <int> L; 
while(1) 
{ 
} 
} 
cout<<"\n ***Operations on Circular Linked clist***"<<endl; 
cout<<"\n1.Insert cnode at End"<<endl; 
cout<<"2.Insert Cnode at Front"<<endl; 
cout<<"3.Delete Cnode at END"<<endl; 
cout<<"4.Delete Cnode at Front"<<endl; 
cout<<"5.Display Nodes "<<endl; 
cout<<"6.Cnode Count"<<endl; 
cout<<"7.Exit "<<endl; 
cout<<"8.Clear Screen "<<endl; 
cout<<"Enter Your choice:"; 
cin>>ch; 
switch(ch) 
{ 
case 1: L.insert_end(); 
break; 
case 2: L.insert_front(); 
break; 
case 3:L.delete_end(); 
break; 
case 4:L.delete_front(); 
break; 
case 5://display contents 
L.display(); 
break; 
case 6: L.cnode_count(); 
break; 
case 7:exit(0); 
case 8:system("cls"); 
break; 
default:cout<<"Invalid choice"; 
}