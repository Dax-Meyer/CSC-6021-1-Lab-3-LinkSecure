//////////////////////////////////////////////////////////////////////
//Search
//////////////////////////////////////////////////////////////////////
template <typename NODETYPE>
bool LinkedList<NODETYPE>::search(const NODETYPE& value) const
{
    // Start at the first node in the linked list.
  const Node<NODETYPE>* tempPtr = getHeadPtr();

    // Traverse the list as long as tempPtr points to a node.
    // When tempPtr becomes nullptr, we have reached the end.
    while (tempPtr != nullptr)
    {
        // Check whether the current node contains the value
        // that we are searching for.
        if (tempPtr->getData() == value)
        {
            // The value was found.
            // Return true immediately without searching further.
            return true;
        }

        // The current node did not contain the value.
        // Move tempPtr to the next node.
        tempPtr = tempPtr->getNextPtr();
    }

    // If we reach this point, we traversed the entire list
    // without finding the requested value.
    return false;
}
//////////////////////////////////////////////////////////////////////
//Find First
//////////////////////////////////////////////////////////////////////
template <typename NODETYPE>
NODETYPE LinkedList<NODETYPE>::findFirst(const NODETYPE& value) const
{
    // Start searching at the beginning of the LinkedList.
    const Node<NODETYPE>* tempPtr = getHeadPtr();

    // Continue searching as long as a node exists.
    while (tempPtr != nullptr)
    {
        // Check whether the current node contains the value.
        if (tempPtr->getData() == value)
        {
            // Return the pointer to the node we found.
            return tempPtr->getData();
        }

        // Move to the next node.
        tempPtr = tempPtr->getNextPtr();
    }

    // If we reach the end without finding the value,
    throw runtime_error("Value was not found in the linked list.");
}
//////////////////////////////////////////////////////////////////////
//Find All
//////////////////////////////////////////////////////////////////////
template <typename NODETYPE>
int LinkedList<NODETYPE>::findAll(const NODETYPE& value) const
{
    // Start at the beginning of the LinkedList.
    const Node<NODETYPE>* tempPtr = getHeadPtr();

    // Keep track of how many matches we find.
    int count = 0;

    // Traverse through the entire LinkedList.
    while (tempPtr != nullptr)
    {
        // Check whether the current node contains the value.
        if (tempPtr->getData() == value)
        {
            // Display the matching value.
            cout << "Found: " << tempPtr->getData() << endl;

            // Increment the number of matches found.
            count++;
        }

        // Move to the next node regardless of whether
        // the current node was a match.
        tempPtr = tempPtr->getNextPtr();
    }

    // Return the total number of matching nodes.
    return count;
}
//////////////////////////////////////////////////////////////////////
//Find Minimum
//////////////////////////////////////////////////////////////////////
template <typename NODETYPE>
NODETYPE LinkedList<NODETYPE>::findMinimum() const
{
    // Check whether the LinkedList is empty.
    // If it is empty, there is no minimum value to find.
   if (isEmpty())
    {
        return false;
    }

    // Start at the beginning of the LinkedList.
    const Node<NODETYPE>* tempPtr = getHeadPtr();

    // Assume the first node contains the minimum value.
    NODETYPE minimum = tempPtr->getData();

    // Move to the next node because we already used
    // the first node to initialize our minimum.
    tempPtr = tempPtr->getNextPtr();

    // Traverse through the rest of the LinkedList.
    while (tempPtr != nullptr)
    {
        // Compare the current node's data with our minimum.
        if (tempPtr->getData() < minimum)
        {
            // If the current value is smaller,
            // replace our minimum with that value.
            minimum = tempPtr->getData();
        }

        // Move to the next node.
        tempPtr = tempPtr->getNextPtr();
    }

    // We successfully found a minimum value.
    return true;
}
//////////////////////////////////////////////////////////////////////
//Find Maximum
//////////////////////////////////////////////////////////////////////
template <typename NODETYPE>
NODETYPE LinkedList<NODETYPE>::findMaximum() const
{
    // Check whether the LinkedList is empty.
    // If it is empty, there is no maximum value to find.
    if (isEmpty())
    {
        return false;
    }

    // Start at the beginning of the LinkedList.
    const Node<NODETYPE>* tempPtr = getHeadPtr();

    // Assume the first node contains the maximum value.
    NODETYPE maximum = tempPtr->getData();

    // Move to the next node because we already used
    // the first node to initialize our maximum.
    tempPtr = tempPtr->getNextPtr();

    // Traverse through the rest of the LinkedList.
    while (tempPtr != nullptr)
    {
        // Compare the current node's data with our maximum.
        if (tempPtr->getData() > maximum)
        {
            // If the current value is larger,
            // replace our maximum with that value.
            maximum = tempPtr->getData();
        }

        // Move to the next node.
        tempPtr = tempPtr->getNextPtr();
    }

    // We successfully found a maximum value.
    return true;
}
//////////////////////////////////////////////////////////////////////
//Count Occurrences
//////////////////////////////////////////////////////////////////////
template <typename NODETYPE>
int LinkedList<NODETYPE>::countOccurrences(const NODETYPE& value) const
{
    // Start at the beginning of the LinkedList.
    const Node<NODETYPE>* tempPtr = getHeadPtr();

    // Initialize the counter to zero.
    int count = 0;

    // Traverse through the entire LinkedList.
    while (tempPtr != nullptr)
    {
        // Check whether the current node contains the value.
        if (tempPtr->getData() == value)
        {
            // If it matches, increase the counter by one.
            count++;
        }

        // Move to the next node.
        tempPtr = tempPtr->getNextPtr();
    }

    // Return the total number of occurrences found.
    return count;
}
