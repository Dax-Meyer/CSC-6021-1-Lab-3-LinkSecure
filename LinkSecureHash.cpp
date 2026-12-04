
#include "LinkSecureHash.h"

#include <sstream>
#include <cstdint>
///////////////////////////////////////////////////////////////////////////
// Generate a simplified checksum
string LinkSecureHash::generateHash(const LinkSecure& event) const
{
    // Start with an initial checksum value
    uint64_t checksum = 5381;

    // Combine the event information
    string eventData =
        to_string(event.getEventID()) +
        event.getEventType() +
        event.getSourceIP() +
        event.getDescription() +
        to_string(event.getSeverity()) +
        event.getTimestamp() +
        event.getPreviousHash() +
        event.getStatus();

    // Process each character
    for (unsigned char character : eventData)
    {
        checksum = (checksum * 33) + character;
    }

    // Convert checksum into a string
    ostringstream output;

    output << checksum;

    return output.str();
}
///////////////////////////////////////////////////////////////////////////
// Verify an individual event
bool LinkSecureHash::verifyEvent(const LinkSecure& event) const
{
    string calculatedHash = generateHash(event);

    return calculatedHash == event.getEventHash();
}
///////////////////////////////////////////////////////////////////////////
// Verify the entire event chain
bool LinkSecureHash::verifyChain(const LinkedList<LinkSecure>& myLinkSecure) const
{
    int listSize = myLinkSecure.getSize();

    // An empty list has no integrity violations.
    if (listSize == 0)
    {
        return true;
    }

    // The first event must reference GENESIS.
    string previousHash = "GENESIS";

    // LinkedList positions begin at 1.
    for (int i = 1; i <= listSize; i++)
    {
        // Retrieve the current security event.
        LinkSecure currentEvent = myLinkSecure.getAt(i);

        // Verify the event's individual checksum.
        if (!verifyEvent(currentEvent))
        {
            return false;
        }

        // Verify the connection to the previous event.
        if (currentEvent.getPreviousHash() != previousHash)
        {
            return false;
        }

        // Store the current hash for the next iteration.
        previousHash = currentEvent.getEventHash();
    }

    return true;
}
///////////////////////////////////////////////////////////////////////////
