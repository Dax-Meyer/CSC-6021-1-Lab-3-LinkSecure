//////////////////////////////////////////////////////////////////////
// LinkedList_Insertions.tpp
//
// This file contains the insertion functions for the LinkedList class.
//
// The functions are separated into this file to keep the LinkedList
// class organized. They are still member functions of LinkedList.
//
// Insertion functions included:
// 1. insertAtBeginning()
// 2. insertAtEnd()
// 3. insertAtPosition()
// 4. insertBefore()
// 5. insertAfter()
// 6. insertSorted()
//////////////////////////////////////////////////////////////////////


//////////////////////////////////////////////////////////////////////
// insertAtBeginning()
//
// Inserts a new node at the beginning of the linked list.
//
// Steps:
// 1. Create a new node containing the value.
// 2. Make the new node point to the current head.
// 3. Update headPtr to point to the new node.
//
// Time Complexity: O(1)
//////////////////////////////////////////////////////////////////////

template <typename NODETYPE>
void LinkedList<NODETYPE>::insertAtBeginning(const NODETYPE& value)
{
    // Create a new node and store the value inside it.
    Node<NODETYPE>* newNodePtr = new Node<NODETYPE>(value);

    // Make the new node point to the current first node.
    // This preserves the existing list.
    newNodePtr->setNextPtr(getHeadPtr());

    // Update headPtr so the new node becomes the first node.
    setHeadPtr(newNodePtr);

    // Increase the list size because a node was added.
    ++listSize;
}


//////////////////////////////////////////////////////////////////////
// insertAtEnd()
//
// Inserts a new node at the end of the linked list.
//
// Steps:
// 1. Create a new node.
// 2. Check whether the list is empty.
// 3. If empty, make the new node the head.
// 4. Otherwise, traverse to the last node.
// 5. Connect the last node to the new node.
//
// Time Complexity:
// O(1) when empty
// O(n) when the list already contains nodes
//////////////////////////////////////////////////////////////////////

template <typename NODETYPE>
void LinkedList<NODETYPE>::insertAtEnd(const NODETYPE& value)
{
    // Create a new node containing the supplied value.
    Node<NODETYPE>* newNodePtr = new Node<NODETYPE>(value);

    // If headPtr is nullptr, the list is currently empty.
    if (isEmpty())
    {
        // The new node becomes the first node.
        setHeadPtr(newNodePtr);

        // Update the list size.
        ++listSize;

        // Return because there are no other nodes to traverse.
        return;
    }

    // Start traversal at the beginning of the list.
    Node<NODETYPE>* tempPtr = getHeadPtr();

    // Move through the list until the last node is reached.
    // The last node is identified by its next pointer being nullptr.
    while (tempPtr->getNextPtr() != nullptr)
    {
        tempPtr = tempPtr->getNextPtr();
    }

    // Connect the current last node to the new node.
    tempPtr->setNextPtr(newNodePtr);

    // Increase the number of nodes in the list.
    ++listSize;
}


//////////////////////////////////////////////////////////////////////
// insertAtPosition()
//
// Inserts a new node at a specific position.
//
// Positions are 1-based:
// Position 1 = beginning of the list
// Position 2 = second node
// Position 3 = third node, etc.
//
// The function also allows insertion at position listSize + 1,
// which means inserting at the end.
//
// Time Complexity: O(n)
//////////////////////////////////////////////////////////////////////

template <typename NODETYPE>
void LinkedList<NODETYPE>::insertAtPosition(
    const NODETYPE& value, int position)
{
    // A position less than 1 is invalid because positions
    // begin at 1 instead of 0.
    if (position < 1)
    {
        cout << "Invalid position." << endl;
        return;
    }

    // Handle insertion into an empty list.
    if (isEmpty())
    {
        // An empty list only allows insertion at position 1.
        if (position == 1)
        {
            // Create the first node.
            Node<NODETYPE>* newNodePtr = new Node<NODETYPE>(value);

            // Update the head pointer.
            setHeadPtr(newNodePtr);

            // Update the size.
            ++listSize;
        }
        else
        {
            // Position is invalid because the list is empty.
            cout << "Invalid position." << endl;
        }

        return;
    }

    // Handle insertion at position 1.
    // This is the same logic as insertAtBeginning().
    if (position == 1)
    {
        // Create a new node.
        Node<NODETYPE>* newNodePtr = new Node<NODETYPE>(value);

        // Make the new node point to the current head.
        newNodePtr->setNextPtr(getHeadPtr());

        // Update the head pointer.
        setHeadPtr(newNodePtr);

        // Update the list size.
        ++listSize;

        return;
    }

    // Start at the beginning of the list.
    Node<NODETYPE>* tempPtr = getHeadPtr();

    // Traverse until we reach the node immediately before
    // the desired insertion position.
    //
    // Example:
    // List: 10 -> 20 -> 30 -> nullptr
    // Insert at position 3
    //
    // We stop at 20 because it is the node before position 3.
    for (int i = 1; i < position - 1 && tempPtr != nullptr; ++i)
    {
        tempPtr = tempPtr->getNextPtr();
    }

    // If tempPtr is nullptr, the requested position is too far
    // beyond the current list.
    if (tempPtr == nullptr)
    {
        cout << "Invalid position." << endl;
        return;
    }

    // Create the new node containing the requested value.
    Node<NODETYPE>* newNodePtr = new Node<NODETYPE>(value);

    // Make the new node point to the node currently after tempPtr.
    // This preserves the rest of the list.
    newNodePtr->setNextPtr(tempPtr->getNextPtr());

    // Connect tempPtr to the newly created node.
    tempPtr->setNextPtr(newNodePtr);

    // Update the list size.
    ++listSize;
}


//////////////////////////////////////////////////////////////////////
// insertBefore()
//
// Inserts a new node immediately before a node containing target.
//
// Example:
// Original list: 10 -> 20 -> 30
// Target: 20
// New value: 15
//
// Result:
// 10 -> 15 -> 20 -> 30
//
// Returns:
// true  = insertion was successful
// false = target was not found or list was empty
//
// Time Complexity: O(n)
//////////////////////////////////////////////////////////////////////

template <typename NODETYPE>
bool LinkedList<NODETYPE>::insertBefore(const NODETYPE& target, const NODETYPE& value)
{
    // Cannot insert before a target if the list is empty.
    if (isEmpty())
    {
        return false;
    }

    // Special case: target is located at the beginning.
    if (getHeadPtr()->getData() == target)
    {
        // Create a new node.
        Node<NODETYPE>* newNodePtr = new Node<NODETYPE>(value);

        // Make the new node point to the current head.
        newNodePtr->setNextPtr(getHeadPtr());

        // Update the head pointer.
        setHeadPtr(newNodePtr);

        // Update the list size.
        ++listSize;

        // Insertion was successful.
        return true;
    }

    // Start traversing the list.
    Node<NODETYPE>* tempPtr = getHeadPtr();

    // Traverse until the next node contains the target.
    // We stop before the target so we can insert between
    // tempPtr and the target node.
    while (tempPtr->getNextPtr() != nullptr &&
           tempPtr->getNextPtr()->getData() != target)
    {
        tempPtr = tempPtr->getNextPtr();
    }

    // If the next pointer is nullptr, we reached the end
    // without finding the target.
    if (tempPtr->getNextPtr() == nullptr)
    {
        return false;
    }

    // Create a new node containing the value.
    Node<NODETYPE>* newNodePtr = new Node<NODETYPE>(value);

    // Make the new node point to the target node.
    newNodePtr->setNextPtr(tempPtr->getNextPtr());

    // Connect the previous node to the new node.
    tempPtr->setNextPtr(newNodePtr);

    // Update the list size.
    ++listSize;

    // Insertion was successful.
    return true;
}


//////////////////////////////////////////////////////////////////////
// insertAfter()
//
// Inserts a new node immediately after a node containing target.
//
// Example:
// Original list: 10 -> 20 -> 30
// Target: 20
// New value: 25
//
// Result:
// 10 -> 20 -> 25 -> 30
//
// Returns:
// true  = insertion was successful
// false = target was not found or list was empty
//
// Time Complexity: O(n)
//////////////////////////////////////////////////////////////////////

template <typename NODETYPE>
bool LinkedList<NODETYPE>::insertAfter(const NODETYPE& value, const NODETYPE& target)
{
    // Cannot insert after a target if the list is empty.
    if (isEmpty())
    {
        return false;
    }

    // Start traversal at the head.
    Node<NODETYPE>* tempPtr = getHeadPtr();

    // Search for the node containing target.
    while (tempPtr != nullptr && tempPtr->getData() != target)
    {
        tempPtr = tempPtr->getNextPtr();
    }

    // If tempPtr is nullptr, the target was not found.
    if (tempPtr == nullptr)
    {
        return false;
    }

    // Create a new node containing the value.
    Node<NODETYPE>* newNodePtr = new Node<NODETYPE>(value);

    // Make the new node point to the node after the target.
    // This also works when the target is the last node.
    newNodePtr->setNextPtr(tempPtr->getNextPtr());

    // Connect the target node to the newly created node.
    tempPtr->setNextPtr(newNodePtr);

    // Update the list size.
    ++listSize;

    // Insertion was successful.
    return true;
}


//////////////////////////////////////////////////////////////////////
// insertSorted()
//
// Inserts a value into a list that is maintained in ascending order.
//
// Example:
// Existing list:
// 10 -> 20 -> 40 -> 50
//
// Insert 30:
//
// Result:
// 10 -> 20 -> 30 -> 40 -> 50
//
// This function assumes NODETYPE supports comparison operators.
//
// Returns:
// true  = insertion was successful
// false = insertion could not be completed
//
// Time Complexity: O(n)
//////////////////////////////////////////////////////////////////////

template <typename NODETYPE>
bool LinkedList<NODETYPE>::insertSorted(const NODETYPE& value)
{
    // Handle an empty list.
    if (isEmpty())
    {
        // Create the first node.
        Node<NODETYPE>* newNodePtr = new Node<NODETYPE>(value);

        // Set the new node as the head.
        setHeadPtr(newNodePtr);

        // Update the list size.
        ++listSize;

        // Insertion was successful.
        return true;
    }

    // Handle insertion at the beginning.
    // If value is smaller than the current first value,
    // it should become the new head.
    if (value < getHeadPtr()->getData())
    {
        // Create a new node.
        Node<NODETYPE>* newNodePtr = new Node<NODETYPE>(value);

        // Connect the new node to the current head.
        newNodePtr->setNextPtr(getHeadPtr());

        // Update the head pointer.
        setHeadPtr(newNodePtr);

        // Update the list size.
        ++listSize;

        // Insertion was successful.
        return true;
    }

    // Start traversal at the beginning of the list.
    Node<NODETYPE>* tempPtr = getHeadPtr();

    // Find the correct insertion location.
    //
    // Continue moving forward while:
    // 1. A next node exists.
    // 2. The next node's value is less than or equal to value.
    //
    // Using <= places duplicate values after existing duplicates.
    while (tempPtr->getNextPtr() != nullptr &&
           tempPtr->getNextPtr()->getData() <= value)
    {
        tempPtr = tempPtr->getNextPtr();
    }

    // Create a new node.
    Node<NODETYPE>* newNodePtr = new Node<NODETYPE>(value);

    // Make the new node point to the node currently after tempPtr.
    newNodePtr->setNextPtr(tempPtr->getNextPtr());

    // Connect tempPtr to the new node.
    tempPtr->setNextPtr(newNodePtr);

    // Update the list size.
    ++listSize;

    // Insertion was successful.
    return true;
}
