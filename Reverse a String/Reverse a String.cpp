

#include <iostream>
using namespace std;
template <class t>

class Mystack
{
    struct Node
    {
        t data;
        Node* next;
    };

    Node* top;

public:
    Mystack()
    {
        top = 0;
    }

    void push(t val)
    { 
        Node* newNode = new Node();
        newNode->data = val;
        if (isEmpty())
        {
            newNode->next=NULL;
            top = newNode;

        }

        else
        {
            newNode->next = top;
            top = newNode;
        }
    }

    bool isEmpty()
    {
        return top == NULL;
    }

    void pop()
    {
        Node* delptr = top;
        top = top->next;
        delete delptr;
        
    }

    void peek()
    {
        cout << top->data;
    }

       int count()
    {
        int count =0;
        Node* temp = new Node();
        temp = top;
        while (temp != NULL)
        {
            count++;
            temp = temp->next;
        }
        return count;
    }
    void display()
    {
        Node* temp = new Node();
         temp = top;
         cout << "( ";
        while (temp!= NULL)
        {
            cout << temp->data;
            temp = temp->next;
        }
        cout << " )";
        cout << "\n";
    }
};
int main()
{
    Mystack<string> s;
    int item;
    string l;
    cout << "How many letters do you want to enter? ";
    cin >> item;
    for (int i = 0;i < item;i++)
    {
        cout << "Please enter letter " << (i + 1) << ": ";
        cin >> l;
        s.push(l);
        s.display();
    }

   // s.display();
    cout << "First item: ";
    s.peek();

    cout << "\nThe number of letters  is equal to: " << s.count() << "\n";
   

}

