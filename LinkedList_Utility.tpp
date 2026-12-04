/////////////////////////////////////////////////////////////////////////////
// Clear List
/////////////////////////////////////////////////////////////////////////////
template <typename NODETYPE>
void LinkedList<NODETYPE>::clear()
{
    // Disconnect any cycle before deleting nodes.
    if (hasCycle())
    {
        disconnectCircular();
    }

    // Start at the beginning of the linked list.
    Node<NODETYPE>* tempPtr = headPtr;

    // Delete each node.
    while (tempPtr != nullptr)
    {
        // Save the next node before deleting.
        Node<NODETYPE>* nextPtr = tempPtr->getNextPtr();

        // Delete the current node.
        delete tempPtr;

        // Move to the next node.
        tempPtr = nextPtr;
    }

    // Reset the linked list.
    setHeadPtr(nullptr);
    listSize = 0;
}
/////////////////////////////////////////////////////////////////////////////
// List Size
/////////////////////////////////////////////////////////////////////////////
template <typename NODETYPE>
int LinkedList<NODETYPE>::getSize() const
{
return listSize;
}
/////////////////////////////////////////////////////////////////////////////
//Is Empty
/////////////////////////////////////////////////////////////////////////////
template <typename NODETYPE>
bool LinkedList<NODETYPE>::isEmpty() const
{
    return getHeadPtr() == nullptr;
}
/////////////////////////////////////////////////////////////////////////////
//Get First Value
/////////////////////////////////////////////////////////////////////////////
template <typename NODETYPE>
NODETYPE LinkedList<NODETYPE>::getFirst() const
{
    // Check whether the list is empty.
    if (isEmpty())
    {
        throw runtime_error("The LinkedList is empty.");
    }

    // Return the data stored in the first node.
    return getHeadPtr()->getData();
}
/////////////////////////////////////////////////////////////////////////////
//Get At Postition
/////////////////////////////////////////////////////////////////////////////
template <typename NODETYPE>
NODETYPE LinkedList<NODETYPE>::getAt(int position) const
{
    // Check whether the list is empty.
    if (isEmpty())
    {
        throw runtime_error("The LinkedList is empty.");
    }

    // Validate the requested position.
    if (position < 1 || position > listSize)
    {
        throw out_of_range("Invalid LinkedList position.");
    }

    // Start at the first node.
    const Node<NODETYPE>* tempPtr = headPtr;

    // Move to the requested position.
    for (int i = 1; i < position; i++)
    {
        tempPtr = tempPtr->getNextPtr();
    }

    // Return the data at that position.
    return tempPtr->getData();
}
/////////////////////////////////////////////////////////////////////////////
//Find Middle Node
/////////////////////////////////////////////////////////////////////////////
template <typename NODETYPE>
NODETYPE LinkedList<NODETYPE>::findMiddle() const
{
    // Check whether the list is empty.
    if (isEmpty())
    {
        throw runtime_error("The LinkedList is empty.");
    }

    // Both pointers start at the first node.
    const Node<NODETYPE>* slowPtr = headPtr;
    const Node<NODETYPE>* fastPtr = headPtr;

    // Move slowPtr one node and fastPtr two nodes.
    while (fastPtr != nullptr &&
           fastPtr->getNextPtr() != nullptr)
    {
        slowPtr = slowPtr->getNextPtr();

        fastPtr = fastPtr->getNextPtr()->getNextPtr();
    }

    // Return the middle node's data.
    return slowPtr->getData();
}
/////////////////////////////////////////////////////////////////////////////
//Is Sorted
/////////////////////////////////////////////////////////////////////////////
template <typename NODETYPE>
bool LinkedList<NODETYPE>::isSorted() const
{
    // An empty list or a one-node list is sorted.
    if (isEmpty() || headPtr->getNextPtr() == nullptr)
    {
        return true;
    }

    // Start at the first node.
    const Node<NODETYPE>* tempPtr = headPtr;

    // Compare each node with the next node.
    while (tempPtr->getNextPtr() != nullptr)
    {
        // Check whether the current value is greater
        // than the next value.
        if (tempPtr->getData() > tempPtr->getNextPtr()->getData())
        {
            return false;
        }

        // Move to the next node.
        tempPtr = tempPtr->getNextPtr();
    }

    // No out-of-order values were found.
    return true;
}

