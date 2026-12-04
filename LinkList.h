#ifndef LINKEDLIST_H
#define LINKEDLIST_H


#include "Node.h"

template<typename NODETYPE>
class LinkedList
{
public:
    // Constructors, destructor, and assignment operator
    LinkedList();
    LinkedList(const LinkedList<NODETYPE>& other);
    ~LinkedList();

    LinkedList<NODETYPE>& operator=(const LinkedList<NODETYPE>& other);

    // Insertion operations
    void insertAtBeginning(const NODETYPE& value);
    void insertAtEnd(const NODETYPE& value);
    void insertAtPosition(const NODETYPE& value, int position);
    bool insertBefore(const NODETYPE& target, const NODETYPE& value);
    bool insertAfter(const NODETYPE& target, const NODETYPE& value);
    bool insertSorted(const NODETYPE& value);

    // Deletion operations
    bool deleteFromBeginning();
    bool deleteFromEnd();
    bool deleteByValue(const NODETYPE& value);
    bool deleteByPosition(int position);
    bool deleteAllOccurrences(const NODETYPE& value);
    bool deleteDuplicates();

    // Traversal operations
    void displayAll() const;
    void displayReverse() const;
    void reverseList();
    void displayEveryOther() const;
    void displayEvenPositions() const;
    void displayOddPositions() const;

    // Search operations
    bool search(const NODETYPE& value) const;
    NODETYPE findFirst(const NODETYPE& value) const;
    int findAll(const NODETYPE& value) const;
    NODETYPE findMinimum() const;
    NODETYPE findMaximum() const;
    int countOccurrences(const NODETYPE& value) const;

    // Utility operations
    int getSize() const;
    bool isEmpty() const;
    NODETYPE getFirst() const;
    NODETYPE getAt(int position) const;
    NODETYPE findMiddle() const;
    bool isSorted() const;
    void clear();

   //Circular LinkList
   bool hasCycle() const;
    bool isCircular() const;
    bool makeCircular();
    bool disconnectCircular();
    bool reverseCircular();
    bool rotateHead();
    void clearCircular();

private:
    // Private data members
    Node<NODETYPE>* headPtr;
    int listSize;

    // Private head pointer functions
    Node<NODETYPE>* getHeadPtr();
    const Node<NODETYPE>* getHeadPtr() const;
    void setHeadPtr(Node<NODETYPE>* newHead);

    // Private helper functions
    void copyList(const LinkedList<NODETYPE>& other);
    void reverseDisplayHelper(const Node<NODETYPE>* current) const;
};

// Template implementations
#include "LinkedList_Core.tpp"
#include "LinkedList_Insertions.tpp"
#include "LinkedList_Deletions.tpp"
#include "LinkedList_Searches.tpp"
#include "LinkedList_Traversal.tpp"
#include "LinkedList_Utility.tpp"
#include "LinkedList_Circular.tpp"
#endif
