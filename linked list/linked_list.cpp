#include <bits/stdc++.h>
using namespace std;

// Create Node
class Node
{
public:
    int data;
    Node *next;

    Node(int data)
    {
        this->data = data;
        next = NULL;
    }
};
// Create Linked list
Node *LL(vector<int> &arr)
{
    Node *head = new Node(arr[0]);
    Node *mover = head;

    for (int i = 1; i < arr.size(); i++)
    {
        Node *temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }
    return head;
}
// Print Linked list
void printLL(Node *head)
{
    Node *temp = head;
    while (temp)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
}
// Length of the Linked list
int lengthOfLL(Node *head)
{
    int cnt = 0;
    Node *temp = head;
    while (temp)
    {
        temp = temp->next;
        cnt++;
    }
    return cnt;
}
// Check if the element is present or not
int SearchElement(Node *head, int val)
{
    Node *temp = head;
    while (temp)
    {
        if (temp->data == val)
        {
            return 1;
        }

        temp = temp->next;
    }
    return 0;
}
// Delete head
Node *deleteHead(Node *head)
{
    if (head == NULL)
        return head;
    Node *temp = head;
    head = head->next;
    delete temp;
    return head;
}
// Delete Tail
Node *deleteTail(Node *head)
{
    if (head == NULL || head->next == NULL)
        return NULL;
    Node *temp = head;
    while (temp->next->next != NULL)
    {
        temp = temp->next;
    }
    free(temp->next);
    temp->next = nullptr;
    return head;
}
// Delete the kth element
Node *deleteK(Node *head, int k)
{
    if (head == NULL)
        return head;
    Node *temp = head;
    if (k == 1)
    {
        head = head->next;
        delete temp;
        return head;
    }
    int cnt = 0;
    Node *prev = NULL;
    while (temp != NULL)
    {
        cnt++;
        if (cnt == k)
        {
            prev->next = prev->next->next;
            free(temp);
            break;
        }
        prev = temp;
        temp = temp->next;
    }
    return head;
}
// Delete the element by value
Node *deleteEL(Node *head, int el)
{
    if (head == NULL)
        return head;
    Node *temp = head;
    if (head->data == el)
    {
        head = head->next;
        delete temp;
        return head;
    }
    Node *prev = NULL;
    while (temp != NULL)
    {
        if (temp->data == el)
        {
            prev->next = prev->next->next;
            free(temp);
            break;
        }
        prev = temp;
        temp = temp->next;
    }
    return head;
}
// Insert element at head
Node *InsertAtHead(Node *head, int val)
{
    Node *temp = new Node(val);
    temp->next = head;
    return temp;
}
// Insert at last
Node *InsertAtLast(Node *head, int val)
{
    if (head == NULL)
        return new Node(val);
    Node *temp1 = new Node(val);
    Node *temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = temp1;
    return head;
}
// Insert At Kth position
Node *InsertAtK(Node *head, int val, int k)
{
    if (head == NULL)
    {
        if (k == 1)
            return new Node(val);
    }
    if (k == 1)
    {
        Node *temp = new Node(val);
        temp->next = head;
        return temp;
    }
    int cnt = 0;
    Node *temp = head;
    while (temp != NULL)
    {
        cnt++;
        if (cnt == k - 1)
        {
            Node *x = new Node(val);
            x->next = temp->next;
            temp->next = x;
            return head;
        }
        temp = temp->next;
    }
}
// Insert before value
Node *InsertBeforeVal(Node *head, int val, int k)
{
    if (head == NULL)
    {
        return NULL;
    }
    if (head->data == k)
    {
        Node *temp = new Node(val);
        temp->next = head;
        return temp;
    }
    Node *temp = head;
    while (temp != NULL)
    {
        if (temp->next->data == k)
        {
            Node *x = new Node(val);
            x->next = temp->next;
            temp->next = x;
            return head;
        }
        temp = temp->next;
    }
}
int main()
{
    vector<int> arr = {23, 34, 56, 76, 35, 21, 45, 109, 25, 89};
    Node *head = LL(arr);
    printLL(head);
    cout << "\n"
         << lengthOfLL(head);
    cout << "\n"
         << SearchElement(head, 56);
    head = deleteHead(head);
    cout << "\n";
    printLL(head);
    head = deleteTail(head);
    cout << endl;
    printLL(head);
    head = deleteK(head, 2);
    cout << endl;
    printLL(head);
    head = deleteEL(head, 76);
    cout << endl;
    printLL(head);
    head = InsertAtHead(head, 120);
    cout << endl;
    printLL(head);
    head = InsertAtLast(head, 130);
    cout << endl;
    printLL(head);
    head = InsertAtK(head, 110, 3);
    cout << endl;
    printLL(head);
    head = InsertBeforeVal(head, 134, 45);
    cout << endl;
    printLL(head);
    return 0;
}