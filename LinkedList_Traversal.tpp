/////////////////////////////////////////////////////////////////////////////
//Display All
/////////////////////////////////////////////////////////////////////////////
template <typename NODETYPE>
void LinkedList<NODETYPE>::displayAll() const
{
    // Check whether the list is empty.
    if (isEmpty())
    {
        cout << "The LinkedList is empty." << endl;
        return;
    }

    // Start at the first node.
    const Node<NODETYPE>* tempPtr = getHeadPtr();

    // Traverse only the number of nodes in the list.
    for (int i = 0; i < listSize && tempPtr != nullptr; i++)
    {
        // Display the current node's data.
        cout << tempPtr->getData() << endl;

        // Move to the next node.
        tempPtr = tempPtr->getNextPtr();
    }
}
/////////////////////////////////////////////////////////////////////////////
//Display Reverse
/////////////////////////////////////////////////////////////////////////////

template <typename NODETYPE>
void LinkedList<NODETYPE>::displayReverse() const
{
    // Check whether the list is empty.
    if (isEmpty())
    {
        cout << "The LinkedList is empty." << endl;
        return;
    }

    cout << "\nLinkedList Contents (Reverse Order):" << endl;

    // Start the recursive traversal at the head node.
    reverseDisplayHelper(getHeadPtr());
}
/////////////////////////////////////////////////////////////////////////////
template <typename NODETYPE>
void LinkedList<NODETYPE>::reverseDisplayHelper(const Node<NODETYPE>* tempPtr) const
{
    // Base case: stop when we reach the end of the list.
    if (tempPtr == nullptr)
    {
        return;
    }

    // Recursive call: move to the next node first.
    reverseDisplayHelper(tempPtr->getNextPtr());

    // Display the current node while returning from recursion.
    cout << tempPtr->getData() << endl;
}
/////////////////////////////////////////////////////////////////////////////
//Reverse the List
/////////////////////////////////////////////////////////////////////////////

template <typename NODETYPE>
void LinkedList<NODETYPE>::reverseList()
{
// Check whether the LinkedList is empty.
    if (isEmpty())
    {
        cout << "The LinkedList is empty. Nothing to reverse." << endl;
        return;
    }
    // Start previousPtr at nullptr because the original
    // first node will become the last node.
    Node<NODETYPE>* previousPtr = nullptr;

    // Start currentPtr at the first node.
    Node<NODETYPE>* currentPtr = getHeadPtr();

    // This pointer will save the next node.
    Node<NODETYPE>* nextPtr = nullptr;

    // Continue until we have processed every node.
    while (currentPtr != nullptr)
    {
        // STEP 1:
        // Save the next node before changing any pointers.
        nextPtr = currentPtr->getNextPtr();

        // STEP 2:
        // Reverse the current node's connection.
        currentPtr->setNextPtr(previousPtr);

        // STEP 3:
        // Move previousPtr to the current node.
        previousPtr = currentPtr;

        // STEP 4:
        // Move currentPtr to the node we saved earlier.
        currentPtr = nextPtr;
    }

    // The original last node is now the first node.
    // Update headPtr to point to it.
    setHeadPtr(previousPtr);
}
/////////////////////////////////////////////////////////////////////////////
//Even Positions
////////////////////////////////////////////////////////////////////////////
template <typename NODETYPE>
void LinkedList<NODETYPE>::displayEvenPositions() const
{

    // Check whether the list is empty.
    if (isEmpty())
    {
        cout << "The LinkedList is empty." << endl;
        return;
    }
// Start at the first node.
   const Node<NODETYPE>* tempPtr = getHeadPtr();

    // Position counter starts at 1.
    int position = 1;

    cout << "\nValues at Even Positions:" << endl;

    // Traverse the entire LinkedList.
    while (tempPtr != nullptr)
    {
        // Check whether the current position is even.
        if (position % 2 == 0)
        {
            cout << tempPtr->getData() << endl;
        }

        // Move to the next node.
        tempPtr = tempPtr->getNextPtr();

        // Increase the position counter.
        position++;
    }
}
/////////////////////////////////////////////////////////////////////////////
// Display Odd Positions
/////////////////////////////////////////////////////////////////////////////

template <typename NODETYPE>
void LinkedList<NODETYPE>::displayOddPositions() const
{
    // Check whether the list is empty.
    if (isEmpty())
    {
        cout << "The LinkedList is empty." << endl;
        return;
    }

// Start at the first node.
    const Node<NODETYPE>* tempPtr = getHeadPtr();

    // Position counter starts at 1.
    int position = 1;

    cout << "\nValues at Odd Positions:" << endl;

    // Traverse the entire LinkedList.
    while (tempPtr != nullptr)
    {
        // Check whether the current position is odd.
        if (position % 2 != 0)
        {
            cout << tempPtr->getData() << endl;
        }

        // Move to the next node.
        tempPtr = tempPtr->getNextPtr();

        // Increase the position counter.
        position++;
    }
}
