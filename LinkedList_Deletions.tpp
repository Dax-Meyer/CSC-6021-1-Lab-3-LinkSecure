//////////////////////////////////////////////////////////////////////
//Delete From Beginning
//////////////////////////////////////////////////////////////////////
template <typename NODETYPE>
bool LinkedList<NODETYPE>::deleteFromBeginning()
{
    // Check whether the linked list is empty.
    // If headPtr is nullptr, there are no nodes to delete.
    if (isEmpty())
    {
        // Return false because no deletion took place.
        return false;
    }

    // Store the address of the current first node.
    // We need to save this address before moving headPtr.
    Node<NODETYPE>* tempPtr = getHeadPtr();

    // Move headPtr to the second node in the list.
    //
    // If the list contains only one node, the next pointer
    // will be nullptr, making the list empty.
    setHeadPtr(getHeadPtr()->getNextPtr());

    // Free the memory occupied by the original first node.
    delete tempPtr;

    // Decrease the list size because a node was removed.
    --listSize;

    // Return true because the deletion was successful.
    return true;
}
//////////////////////////////////////////////////////////////////////
//Delete From End
//////////////////////////////////////////////////////////////////////
template <typename NODETYPE>
bool LinkedList<NODETYPE>::deleteFromEnd()
{
// Check whether the list is empty.
    // If headPtr is nullptr, there are no nodes to delete.
    if (isEmpty())
    {
        // Nothing was deleted, so return false.
        return false;
    }

    // Handle the special case where the list contains
    // only one node.
    //
    // If the first node's next pointer is nullptr,
    // there are no additional nodes.
    if (getHeadPtr()->getNextPtr() == nullptr)
    {
        // Delete the only node in the list.
        delete getHeadPtr();

        // Set headPtr to nullptr because the list is now empty.
        setHeadPtr(nullptr);

        // Update the list size.
        --listSize;

        // Deletion was successful.
        return true;
    }

    // Create a pointer that will traverse the linked list.
    // Start at the first node.
    Node<NODETYPE>* tempPtr = getHeadPtr();

    // Create a pointer to keep track of the node
    // immediately before tempPtr.
    //
    // This is necessary because we do not have a tail pointer
    // and must find the previous node before deleting the last.
    Node<NODETYPE>* previousPtr = nullptr;

    // Traverse the list until tempPtr reaches the last node.
    //
    // The last node is identified by its next pointer
    // being nullptr.
    while (tempPtr->getNextPtr() != nullptr)
    {
        // Save the current node as the previous node.
        previousPtr = tempPtr;

        // Move tempPtr to the next node.
        tempPtr = tempPtr->getNextPtr();
    }

    // At this point:
    //
    // tempPtr points to the last node.
    // previousPtr points to the node before the last node.

    // Disconnect the last node from the list.
    // The previous node now points to nullptr.
    previousPtr->setNextPtr(nullptr);

    // Delete the last node and free its allocated memory.
    delete tempPtr;

    // Decrease the list size because a node was removed.
    --listSize;

    // Return true because the deletion was successful.
    return true;
}
//////////////////////////////////////////////////////////////////////
//Delete By Value
//////////////////////////////////////////////////////////////////////
template <typename NODETYPE>
bool LinkedList<NODETYPE>::deleteByValue(const NODETYPE& value)
{
 // Check whether the list is empty.
    if (isEmpty())
    {
        return false;
    }

    // Special case: the value is located in the first node.
    if (getHeadPtr()->getData() == value)
    {
        // Store the first node so we can delete it.
        Node<NODETYPE>* tempPtr = getHeadPtr();

        // Move headPtr to the second node.
        setHeadPtr(getHeadPtr()->getNextPtr());

        // Delete the original first node.
        delete tempPtr;

        // Update the list size.
        --listSize;

        // Deletion was successful.
        return true;
    }

    // Start at the first node.
    Node<NODETYPE>* tempPtr = getHeadPtr();

    // Traverse until the NEXT node contains the value.
    //
    // We stop BEFORE the node we want to delete.
    // This allows us to reconnect the list without
    // needing a separate previousPtr.
    while (tempPtr->getNextPtr() != nullptr &&
           tempPtr->getNextPtr()->getData() != value)
    {
        // Move to the next node.
        tempPtr = tempPtr->getNextPtr();
    }

    // If the next pointer is nullptr, we reached the end
    // without finding the value.
    if (tempPtr->getNextPtr() == nullptr)
    {
        return false;
    }

    // The node AFTER tempPtr contains the value we want to delete.
    Node<NODETYPE>* deletePtr = tempPtr->getNextPtr();

    // Connect tempPtr directly to the node after deletePtr.
    //
    // This bypasses the node we are removing.
    tempPtr->setNextPtr(deletePtr->getNextPtr());

    // Delete the target node and free its memory.
    delete deletePtr;

    // Update the list size.
    --listSize;

    // Deletion was successful.
    return true;
}
//////////////////////////////////////////////////////////////////////
//Delete By Position
//////////////////////////////////////////////////////////////////////
template <typename NODETYPE>
bool LinkedList<NODETYPE>::deleteByPosition(int position)
{
    // Check whether the linked list is empty.
    if (isEmpty())
    {
        // Nothing can be deleted from an empty list.
        return false;
    }

    // Positions begin at 1.
    // Therefore, 0 and negative positions are invalid.
    if (position < 1 || position > getSize())
    {
        return false;
    }

    // Special case: delete the first node.
    if (position == 1)
    {
        // Store the current head node so we can delete it.
        Node<NODETYPE>* deletePtr = getHeadPtr();

        // Move headPtr to the second node.
        setHeadPtr(getHeadPtr()->getNextPtr());

        // Delete the original first node.
        delete deletePtr;

        // Decrease the list size.
        --listSize;

        // Deletion was successful.
        return true;
    }

    // Start traversal at the beginning of the list.
    Node<NODETYPE>* tempPtr = getHeadPtr();

    // Use a for loop to count positions.
    //
    // We want tempPtr to stop at the node BEFORE
    // the position that we want to delete.
    //
    // Example:
    // Delete position 3
    //
    // Position:  1       2       3       4
    // List:     [10] -> [20] -> [30] -> [40]
    //
    // tempPtr stops at position 2, containing 20.
    //
    // We can then delete tempPtr->getNextPtr(),
    // which is the node containing 30.
    for (int currentPosition = 1;
         currentPosition < position - 1 &&
         tempPtr->getNextPtr() != nullptr;
         ++currentPosition)
    {
        // Move tempPtr to the next node.
        tempPtr = tempPtr->getNextPtr();
    }

    // Check whether the requested position exists.
    //
    // If tempPtr->getNextPtr() is nullptr,
    // there is no node at the requested position.
    if (tempPtr->getNextPtr() == nullptr)
    {
        // Position is beyond the end of the list.
        return false;
    }

    // Save the node that we want to delete.
    //
    // Since tempPtr is positioned BEFORE the target,
    // its next pointer contains the target node.
    Node<NODETYPE>* deletePtr = tempPtr->getNextPtr();

    // Connect tempPtr directly to the node after deletePtr.
    //
    // This bypasses the node we want to remove.
    tempPtr->setNextPtr(deletePtr->getNextPtr());

    // Delete the target node and free its memory.
    delete deletePtr;

    // Decrease the list size.
    --listSize;

    // Return true because the deletion was successful.
    return true;
}
//////////////////////////////////////////////////////////////////////
//Delete All Occurrences
//////////////////////////////////////////////////////////////////////
template <typename NODETYPE>
bool LinkedList<NODETYPE>::deleteAllOccurrences(const NODETYPE& value)
{
// Check whether the list is empty.
    if (isEmpty())
    {
        // There are no nodes to search or delete.
        return false;
    }

    // Track whether at least one node was deleted.
    bool deleted = false;

    // Handle matching values at the beginning of the list.
    //
    // We need to handle the head separately because there
    // is no node before the head to reconnect.
    //
    // This while loop also handles multiple matching nodes
    // consecutively at the beginning of the list.
    while (getHeadPtr() != nullptr &&
           getHeadPtr()->getData() == value)
    {
        // Save the current head so we can delete it.
        Node<NODETYPE>* deletePtr = getHeadPtr();

        // Move headPtr to the next node.
        setHeadPtr(getHeadPtr()->getNextPtr());

        // Delete the original head node.
        delete deletePtr;

        // Decrease the list size.
        --listSize;

        // At least one node has been deleted.
        deleted = true;
    }

    // Start traversal at the current head.
    //
    // Any matching nodes at the beginning have already
    // been removed, so we can now examine the next nodes.
    Node<NODETYPE>* tempPtr = getHeadPtr();

    // Traverse the remaining list.
    //
    // We examine the NEXT node instead of tempPtr itself.
    // This allows us to remove a node without needing
    // a separate previousPtr.
    while (tempPtr != nullptr &&
           tempPtr->getNextPtr() != nullptr)
    {
        // Check whether the next node contains the value
        // we want to delete.
        if (tempPtr->getNextPtr()->getData() == value)
        {
            // Save the matching node so we can delete it.
            Node<NODETYPE>* deletePtr = tempPtr->getNextPtr();

            // Connect tempPtr directly to the node
            // after the one we are deleting.
            //
            // This bypasses the matching node.
            tempPtr->setNextPtr(deletePtr->getNextPtr());

            // Delete the matching node and free its memory.
            delete deletePtr;

            // Decrease the list size.
            --listSize;

            // Record that a deletion took place.
            deleted = true;

            // IMPORTANT:
            // Do NOT advance tempPtr here.
            //
            // The node that was just connected after tempPtr
            // might also contain the value we want to delete.
            // We need to check it again during the next loop.
        }
        else
        {
            // The next node does not contain our target.
            // Move forward and continue searching.
            tempPtr = tempPtr->getNextPtr();
        }
    }

    // Return true if at least one node was deleted.
    // Return false if the value did not exist in the list.
    return deleted;
}
//////////////////////////////////////////////////////////////////////
//Delete Duplicates
//////////////////////////////////////////////////////////////////////
template <typename NODETYPE>
bool LinkedList<NODETYPE>::deleteDuplicates()
{
    // Check whether the list is empty.
    if (isEmpty())
    {
        return false;
    }

    // Track whether any duplicate values were deleted.
    bool deleted = false;

    // Start at the beginning of the list.
    Node<NODETYPE>* tempPtr = getHeadPtr();

    // tempPtr identifies the value whose duplicates
    // we are currently searching for.
    while (tempPtr != nullptr)
    {
        // Start searching immediately after tempPtr.
        Node<NODETYPE>* currentPtr = tempPtr;

        // Traverse the remaining list looking for duplicates.
        while (currentPtr->getNextPtr() != nullptr)
        {
            // Check whether the next node contains
            // the same value as tempPtr.
            if (currentPtr->getNextPtr()->getData() ==
                tempPtr->getData())
            {
                // Save the duplicate node so we can delete it.
                Node<NODETYPE>* deletePtr =
                    currentPtr->getNextPtr();

                // Bypass the duplicate node.
                currentPtr->setNextPtr(
                    deletePtr->getNextPtr());

                // Delete the duplicate node from memory.
                delete deletePtr;

                // Update the list size.
                --listSize;

                // Record that a duplicate was removed.
                deleted = true;

                // Do not advance currentPtr.
                // There may be another duplicate immediately after it.
            }
            else
            {
                // The next node is not a duplicate.
                // Move forward and continue searching.
                currentPtr = currentPtr->getNextPtr();
            }
        }

        // Move tempPtr forward to check the next unique value.
        tempPtr = tempPtr->getNextPtr();
    }

    // Return true if duplicates were removed.
    return deleted;
}
