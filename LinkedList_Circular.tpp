
/////////////////////////////////////////////////////////////////////////////
// LINKED LIST CIRCULAR OPERATIONS
//
// This file contains circular linked list operations for the existing
// LinkedList class.
//
// Functions:
//   hasCycle()          - Detects whether any cycle exists.
//   isCircular()        - Checks whether the cycle returns to the head.
//   makeCircular()      - Connects the last node back to the head.
//   disconnectCircular()- Removes a cycle and restores a linear list.
//   reverseCircular()   - Reverses a circular list.
//   rotateHead()        - Moves the head to the next node.
//   clearCircular()     - Safely deletes nodes in a circular or linear list.
//
// No tail pointer is used.
// The existing headPtr and listSize members are used.
// Node pointers are accessed through Node getters and setters.
/////////////////////////////////////////////////////////////////////////////


/////////////////////////////////////////////////////////////////////////////
// HAS CYCLE
//
// Uses Floyd's Cycle Detection Algorithm (also called the Tortoise and Hare).
//
// A slow pointer moves one node at a time.
// A fast pointer moves two nodes at a time.
//
// If the list contains a cycle, the two pointers eventually meet.
// If the list is linear, the fast pointer eventually reaches nullptr.
//
// Returns:
//   true  - A cycle exists somewhere in the list.
//   false - No cycle exists.
/////////////////////////////////////////////////////////////////////////////

template <typename NODETYPE>
bool LinkedList<NODETYPE>::hasCycle() const
{
    // An empty list cannot contain a cycle.
    if (getHeadPtr() == nullptr)
    {
        return false;
    }

    // Slow pointer moves one node at a time.
    const Node<NODETYPE>* slowPtr = getHeadPtr();

    // Fast pointer moves two nodes at a time.
    const Node<NODETYPE>* fastPtr = getHeadPtr();

    // Continue while fastPtr can safely move forward.
    while (fastPtr != nullptr && fastPtr->getNextPtr() != nullptr)
    {
        // Move slow pointer one node.
        slowPtr = slowPtr->getNextPtr();

        // Move fast pointer two nodes.
        fastPtr = fastPtr->getNextPtr()->getNextPtr();

        // If the pointers meet, a cycle exists.
        if (slowPtr == fastPtr)
        {
            return true;
        }
    }

    // Fast pointer reached the end of a linear list.
    return false;
}


/////////////////////////////////////////////////////////////////////////////
// IS CIRCULAR
//
// A list is considered circular when following the next pointers eventually
// returns to the HEAD node.
//
// This is slightly different from hasCycle():
//
// hasCycle()  - detects any cycle, even if it begins somewhere after head.
// isCircular()- specifically checks whether the cycle returns to head.
//
// Returns:
//   true  - The list loops back to its head.
//   false - It does not loop back to its head.
/////////////////////////////////////////////////////////////////////////////

template <typename NODETYPE>
bool LinkedList<NODETYPE>::isCircular() const
{
    // Empty lists are not considered circular.
    if (getHeadPtr() == nullptr)
    {
        return false;
    }

    // Start the slow and fast pointers at the head.
    const Node<NODETYPE>* slowPtr = getHeadPtr();
    const Node<NODETYPE>* fastPtr = getHeadPtr();

    // Detect whether a cycle exists.
    while (fastPtr != nullptr && fastPtr->getNextPtr() != nullptr)
    {
        slowPtr = slowPtr->getNextPtr();
        fastPtr = fastPtr->getNextPtr()->getNextPtr();

        // The pointers have met, so a cycle exists.
        if (slowPtr == fastPtr)
        {
            // Reset one pointer to the head.
          const  Node<NODETYPE>* cycleStartPtr = getHeadPtr();

            // Move both pointers one node at a time.
            // They will meet at the beginning of the cycle.
            while (cycleStartPtr != slowPtr)
            {
                cycleStartPtr = cycleStartPtr->getNextPtr();
                slowPtr = slowPtr->getNextPtr();
            }

            // The cycle begins at the head, therefore the list
            // is circular in the traditional circular linked list sense.
            return cycleStartPtr == getHeadPtr();
        }
    }

    // No cycle was found.
    return false;
}


/////////////////////////////////////////////////////////////////////////////
// MAKE CIRCULAR
//
// Converts a regular linear linked list into a circular linked list.
//
// Example:
//
// Before:
// HEAD -> 10 -> 20 -> 30 -> nullptr
//
// After:
// HEAD -> 10 -> 20 -> 30
//         ^              |
//         |______________|
//
// The last node's next pointer is changed to point back to head.
//
// Returns:
//   true  - The list was successfully made circular.
//   false - The list is empty or already contains a cycle.
/////////////////////////////////////////////////////////////////////////////

template <typename NODETYPE>
bool LinkedList<NODETYPE>::makeCircular()
{
    // An empty list cannot be made circular.
    if (getHeadPtr() == nullptr)
    {
        return false;
    }

    // Do not attempt to create another cycle if one already exists.
    if (hasCycle())
    {
        return false;
    }

    // Start at the head.
    Node<NODETYPE>* tempPtr = getHeadPtr();

    // Traverse until we reach the final node.
    // In a regular linear list, the last node points to nullptr.
    while (tempPtr->getNextPtr() != nullptr)
    {
        tempPtr = tempPtr->getNextPtr();
    }

    // Connect the last node back to the head.
    tempPtr->setNextPtr(getHeadPtr());

    // The list is now circular.
    return true;
}


/////////////////////////////////////////////////////////////////////////////
// DISCONNECT CIRCULAR
//
// Removes a cycle from a linked list.
//
// This function does not assume the cycle begins at the head.
// It detects the cycle, finds the beginning of the cycle, and then finds
// the node immediately before the cycle start.
//
// That node's next pointer is set to nullptr.
//
// Returns:
//   true  - A cycle was found and removed.
//   false - No cycle existed.
/////////////////////////////////////////////////////////////////////////////

template <typename NODETYPE>
bool LinkedList<NODETYPE>::disconnectCircular()
{
    // Empty list has nothing to disconnect.
    if (getHeadPtr() == nullptr)
    {
        return false;
    }

    // Start Floyd's cycle detection pointers.
    Node<NODETYPE>* slowPtr = getHeadPtr();
    Node<NODETYPE>* fastPtr = getHeadPtr();

    // Used to determine whether a cycle was detected.
    bool cycleFound = false;

    // Detect the cycle.
    while (fastPtr != nullptr && fastPtr->getNextPtr() != nullptr)
    {
        slowPtr = slowPtr->getNextPtr();
        fastPtr = fastPtr->getNextPtr()->getNextPtr();

        if (slowPtr == fastPtr)
        {
            cycleFound = true;
            break;
        }
    }

    // If no cycle was detected, nothing needs to be disconnected.
    if (!cycleFound)
    {
        return false;
    }

    // Reset one pointer to the head.
     Node<NODETYPE>* cycleStartPtr = getHeadPtr();

    // Move both pointers one node at a time.
    // They meet at the beginning of the cycle.
    while (cycleStartPtr != slowPtr)
    {
        cycleStartPtr = cycleStartPtr->getNextPtr();
        slowPtr = slowPtr->getNextPtr();
    }

    // cycleStartPtr is now the first node in the cycle.
    // Find the node whose next pointer points to cycleStartPtr.
    Node<NODETYPE>* previousPtr = cycleStartPtr;

    while (previousPtr->getNextPtr() != cycleStartPtr)
    {
        previousPtr = previousPtr->getNextPtr();
    }

    // Break the cycle by changing the last cycle node's next pointer
    // to nullptr. This restores a linear linked list.
    previousPtr->setNextPtr(nullptr);

    return true;
}


/////////////////////////////////////////////////////////////////////////////
// REVERSE CIRCULAR
//
// Reverses the node connections of a circular linked list.
//
// Example:
//
// Before:
// HEAD -> 10 -> 20 -> 30 -> back to 10
//
// After:
// HEAD -> 30 -> 20 -> 10 -> back to 30
//
// This function only works when the list is circular.
// It does not create or delete any nodes.
// listSize remains unchanged.
//
// Returns:
//   true  - The circular list was reversed.
//   false - The list is not circular.
/////////////////////////////////////////////////////////////////////////////

template <typename NODETYPE>
bool LinkedList<NODETYPE>::reverseCircular()
{
    // Make sure the list is actually circular.
    if (!isCircular())
    {
        return false;
    }

    // A one-node circular list is already reversed.
    if (listSize <= 1)
    {
        return true;
    }

    // Start previousPtr at the head.
    // This establishes the first reversed connection.
    Node<NODETYPE>* previousPtr = getHeadPtr();

    // Start currentPtr at the second node.
    Node<NODETYPE>* currentPtr = getHeadPtr()->getNextPtr();

    // Reverse the connections for the remaining nodes.
    // We use listSize - 1 because previousPtr starts at the head.
    for (int i = 1; i < listSize; ++i)
    {
        // Save the original next node before changing its connection.
        Node<NODETYPE>* nextPtr = currentPtr->getNextPtr();

        // Reverse the connection.
        currentPtr->setNextPtr(previousPtr);

        // Advance previousPtr and currentPtr.
        previousPtr = currentPtr;
        currentPtr = nextPtr;
    }

    // Connect the original head to the new last node.
    // This completes the circular structure.
    getHeadPtr()->setNextPtr(previousPtr);

    // The last node of the original list is now the new head.
    setHeadPtr(previousPtr);

    // List remains circular and listSize remains unchanged.
    return true;
}


/////////////////////////////////////////////////////////////////////////////
// ROTATE HEAD
//
// Moves the head pointer forward by one node.
//
// Example:
//
// Before:
// HEAD -> 10 -> 20 -> 30 -> back to 10
//
// After:
// HEAD -> 20 -> 30 -> 10 -> back to 20
//
// No node connections are changed.
// Only the head pointer changes.
//
// Returns:
//   true  - The head was successfully rotated.
//   false - The list is not circular or is empty.
/////////////////////////////////////////////////////////////////////////////

template <typename NODETYPE>
bool LinkedList<NODETYPE>::rotateHead()
{
    // Rotation requires a circular list with at least one node.
    if (!isCircular())
    {
        return false;
    }

    // Move head to the next node.
    setHeadPtr(getHeadPtr()->getNextPtr());

    return true;
}


/////////////////////////////////////////////////////////////////////////////
// CLEAR CIRCULAR
//
// Safely deletes all nodes from the linked list.
//
// Works whether the list is:
//   - A regular linear linked list.
//   - A circular linked list.
//
// First, disconnectCircular() breaks any existing cycle.
// Then we can safely delete nodes until nullptr is reached.
//
// After completion:
//   headPtr == nullptr
//   listSize == 0
/////////////////////////////////////////////////////////////////////////////

template <typename NODETYPE>
void LinkedList<NODETYPE>::clearCircular()
{
    // If the list contains a cycle, break it first.
    // This prevents an infinite loop during deletion.
    disconnectCircular();

    // Start at the head of the now-linear list.
    Node<NODETYPE>* currentPtr = getHeadPtr();

    // Delete nodes until the end of the list.
    while (currentPtr != nullptr)
    {
        // Save the next node before deleting the current node.
        Node<NODETYPE>* nextPtr = currentPtr->getNextPtr();

        // Delete the current node.
        delete currentPtr;

        // Move to the next node.
        currentPtr = nextPtr;
    }

    // The list is now empty.
    setHeadPtr(nullptr);

    // Reset the node count.
    listSize = 0;
}

