////////////////////////////////////////////////////////////////////
//
//  File Name         : SinglyLinearLinkedList
//
//  Description       : Implementation of Singly Linear Linked List
//                      with insertion, deletion, display and count
//                      operations.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 20/06/2026
//
//  Time Complexity   : O(n) - Traversal is required for operations
//                      such as insertion and deletion at positions.
//
//  Space Complexity  : O(n) - Stores n nodes in the singly linear
//                      linked list.
//
////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

struct node
{
        int data;
        struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

////////////////////////////////////////////////////////////////////
//
//  Constructor Name       : Display()
//
//  Description            : Displays all elements of the singly linear
//                           linked list in forward order and prints
//                           NULL at the end.
//
//  Author                 : Shubham Somanath Gadhe
//  Date                   : 20/06/2026
//
//  Time Complexity        : O(n) - Traverses all nodes once.
//
//  Space Complexity       : O(1) - Uses the first pointer for traversal.
//
////////////////////////////////////////////////////////////////////

void Display(PNODE first)
{
        while(first != NULL)
        {
                printf(" | %d | -> ", first->data);
                first = first->next;
        }

        printf(" NULL\n");
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : Count()
//
///  Description       : Counts and returns the total number of
//                      nodes present in the singly linear linked
//                      list.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 20/06/2026
//
//  Time Complexity   : O(n) - Traverses all nodes once.
//
//  Space Complexity  : O(1) - Uses a single counter variable.
//
////////////////////////////////////////////////////////////////////

int Count(PNODE first)
{
        int iCount = 0;

        while(first != NULL)
        {
                iCount++;
                first = first->next;
        }

        return iCount;

}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : InsertFirst()
//
//  Description       : Inserts a new node at the beginning of the
//                      singly linear linked list and updates
//                      the first pointer.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 20/06/2026
//
//  Time Complexity   : O(1) - Performs insertion in constant time.
//
//  Space Complexity  : O(1) - Allocates one new node.
//
////////////////////////////////////////////////////////////////////

void InsertFirst(PPNODE first, int iNo)
{
        PNODE newn = NULL;

        newn = (PNODE)malloc(sizeof(NODE));

        newn->data = iNo;
        newn->next = NULL;

        if(*first == NULL)
        {
                *first = newn;
        }
        else
        {
                newn->next = *first;
                *first = newn;
        }
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : InsertLast()
//
//  Description       : Inserts a new node at the end of the singly
//                      linear linked list by traversing the list
//                      and updating the last node's next pointer.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 20/06/2026
//
//  Time Complexity   : O(n) - Traverses the list to reach the last
//                      node.
//
//  Space Complexity  : O(1) - Allocates one new node.
//
////////////////////////////////////////////////////////////////////

void InsertLast(PPNODE first, int iNo)
{
        PNODE newn = NULL;
        PNODE temp = NULL;

        newn = (PNODE)malloc(sizeof(NODE));

        newn->data = iNo;
        newn->next = NULL;

        if(*first == NULL)
        {
                *first = newn;
        }
        else
        {
                temp = *first;

                while(temp->next != NULL)
                {
                        temp = temp->next;
                }

                temp->next = newn;                
        }
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : InsertAtPos()
//
//  Description       : Inserts a new node at the specified position
//                      in the singly linear linked list after
//                      validating the given position.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 20/06/2026
//
//  Time Complexity   : O(n) - Traverses nodes to reach the required
//                      insertion position.
//
//  Space Complexity  : O(1) - Allocates one new node.
//
////////////////////////////////////////////////////////////////////

void InsertAtPos(PPNODE first, int iNo, int iPos)
{
        PNODE temp = NULL;
        PNODE newn = NULL;

        int i = 0;
        int iCount = 0;

        iCount = Count(*first);

        if((iPos < 1) || (iPos > iCount + 1))
        {
                printf("Invalid Position\n");
                return;
        }

        if(iPos == 1)
        {
                InsertFirst(first, iNo);
        }
        else if(iPos == iCount + 1)
        {
                InsertLast(first, iNo);
        }
        else
        {
                newn = (PNODE)malloc(sizeof(NODE));

                newn->data = iNo;
                newn->next = NULL;

                temp = *first;

                for(i = 1; i < iPos - 1; i++)
                {
                        temp = temp->next;
                }

                newn->next = temp->next;
                temp->next = newn;
        }
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : DeleteFirst()
//
//  Description       : Deletes the first node from the singly
//                      linear linked list and updates the first
//                      pointer.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 20/06/2026
//
//  Time Complexity   : O(1) - Deletes the first node directly.
//
//  Space Complexity  : O(1) - Uses a temporary pointer.
//
////////////////////////////////////////////////////////////////////

void DeleteFirst(PPNODE first)
{
        PNODE temp = NULL;

        if(*first == NULL)
        {
                return;
        }
        else if((*first)->next == NULL)
        {
                free(*first);
                *first = NULL;
        }
        else
        {
                temp = *first;

                *first = (*first)->next;
                free(temp);
        }
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : DeleteLast()
//
//  Description       : Deletes the last node from the singly linear
//                      linked list by traversing to the second-last
//                      node and updating its next pointer.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 20/06/2026
//
//  Time Complexity   : O(n) - Traverses the list to reach the
//                      second-last node.
//
//  Space Complexity  : O(1) - Uses a single temporary pointer.
//
////////////////////////////////////////////////////////////////////

void DeleteLast(PPNODE first)
{
        PNODE temp = NULL;

        if(*first == NULL)
        {
                return;
        }
        else if((*first)->next == NULL)
        {
                free(*first);
                *first = NULL;
        }
        else
        {
                temp = *first;

                while(temp->next->next != NULL)
                {
                        temp = temp->next;
                }

                free(temp->next);
                temp->next = NULL;                
        }
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : DeleteAtPos()
//
//  Description       : Deletes a node from the specified position
//                      in the singly linear linked list after
//                      validating the given position.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 20/06/2026
//
//  Time Complexity   : O(n) - Traverses nodes to reach the required
//                      deletion position.
//
//  Space Complexity  : O(1) - Uses temporary and target pointers.
//
////////////////////////////////////////////////////////////////////

void DeleteAtPos(PPNODE first, int iPos)
{
        PNODE temp = NULL;
        PNODE target = NULL;

        int i = 0;
        int iCount = 0;

        iCount = Count(*first);

        if((iPos < 1) || (iPos > iCount))
        {
                printf("Invalid Position\n");
                return;
        }

        if(iPos == 1)
        {
                DeleteFirst(first);
        }
        else if(iPos == iCount)
        {
                DeleteLast(first);
        }
        else
        {
                temp = *first;

                for(i = 1; i < iPos - 1; i++)
                {
                        temp = temp->next;
                }

                target = temp->next;
                temp->next = target->next;
                free(target);
        }
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : main()
//
//  Description       : Creates a singly linear linked list and
//                      performs insertion, deletion, display
//                      and count operations.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 20/06/2026
//
//  Time Complexity   : O(n) - Performs multiple operations,
//                      including traversal-based operations.
//
//  Space Complexity  : O(n) - Stores the nodes created in the list.
//
////////////////////////////////////////////////////////////////////

int main()
{
        PNODE head = NULL;
        int iRet = 0;

        printf("\n");

        InsertFirst(&head, 51);
        InsertFirst(&head, 21);
        InsertFirst(&head, 11);

        Display(head);
        iRet = Count(head);
        printf("Number of Nodes are : %d \n", iRet);

        printf("\n");

        InsertLast(&head, 101);
        InsertLast(&head, 111);
        InsertLast(&head, 121);

        Display(head);
        iRet = Count(head);
        printf("Number of Nodes are : %d \n", iRet);

        printf("\n");

        InsertAtPos(&head, 105, 4);

        Display(head);
        iRet = Count(head);
        printf("Number of Nodes are : %d \n", iRet);

        printf("\n");

        DeleteFirst(&head);

        Display(head);
        iRet = Count(head);
        printf("Number of Nodes are : %d \n", iRet);

        printf("\n");

        DeleteLast(&head);

        Display(head);
        iRet = Count(head);
        printf("Number of Nodes are : %d \n", iRet);

        printf("\n");

        DeleteAtPos(&head, 4);

        Display(head);
        iRet = Count(head);
        printf("Number of Nodes are : %d \n", iRet);

        printf("\n");

        return 0;
}

////////////////////////////////////////////////////////////////////
//
//  Sample Input:
//
////////////////////////////////////////////////////////////////////
//
//  InsertFirst(51)
//  InsertFirst(21)
//  InsertFirst(11)
//
//  InsertLast(101)
//  InsertLast(111)
//  InsertLast(121)
//
//  InsertAtPos(105, 4)
//
//  DeleteFirst()
//  DeleteLast()
//  DeleteAtPos(4)
//
////////////////////////////////////////////////////////////////////
//
//  Sample Output:
//
////////////////////////////////////////////////////////////////////
//
//  | 11 | -> | 21 | -> | 51 | -> NULL
//  Number of Nodes are : 3
//
//  | 11 | -> | 21 | -> | 51 | -> | 101 | -> | 111 | -> | 121 | -> NULL
//  Number of Nodes are : 6
//
//  | 11 | -> | 21 | -> | 51 | -> | 105 | -> | 101 | -> | 111 | -> | 121 | -> NULL
//  Number of Nodes are : 7
//
//  | 21 | -> | 51 | -> | 105 | -> | 101 | -> | 111 | -> | 121 | -> NULL
//  Number of Nodes are : 6
//
//  | 21 | -> | 51 | -> | 105 | -> | 101 | -> | 111 | -> NULL
//  Number of Nodes are : 5
//
//  | 21 | -> | 51 | -> | 105 | -> | 111 | -> NULL
//  Number of Nodes are : 4
//
////////////////////////////////////////////////////////////////////
