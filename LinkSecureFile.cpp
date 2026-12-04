#include "LinkSecureFile.h"

// Check whether the file exists
///////////////////////////////////////////////////////////////////////////
bool LinkSecureFile::fileExists(const string& fileName)
{
    ifstream inFile(fileName);

    return inFile.good();
}

// Save security events
///////////////////////////////////////////////////////////////////////////
bool LinkSecureFile::saveEvents(const LinkedList<LinkSecure>& myLinkSecure,const string& fileName)
{
    ofstream outFile(fileName);

    if (!outFile)
    {
        return false;
    }

    int size = myLinkSecure.getSize();

    for (int i = 1; i <= size; i++)
    {
        LinkSecure event = myLinkSecure.getAt(i);

        outFile << event.getEventID() << endl;
        outFile << event.getEventType() << endl;
        outFile << event.getSourceIP() << endl;
        outFile << event.getDescription() << endl;
        outFile << event.getSeverity() << endl;
        outFile << event.getTimestamp() << endl;
        outFile << event.getEventHash() << endl;
        outFile << event.getPreviousHash() << endl;
        outFile << event.getStatus() << endl;
    }

    outFile.close();

    return !outFile.fail();
}
// Load security events
///////////////////////////////////////////////////////////////////////////
bool LinkSecureFile::loadEvents(LinkedList<LinkSecure>& myLinkSecure,const string& fileName)
{
    ifstream inFile(fileName);

    if (!inFile)
    {
        return false;
    }

    LinkedList<LinkSecure> tempList;

    int eventID;
    int severity;

    string eventType;
    string sourceIP;
    string description;
    string timestamp;
    string eventHash;
    string previousHash;
    string status;

    while (true)
    {
        // Check whether another record exists.
        inFile >> ws;

        if (inFile.eof())
        {
            break;
        }

        if (!(inFile >> eventID))
        {
            return false;
        }

        // Remove the remaining newline.
        inFile.ignore(
            numeric_limits<streamsize>::max(), '\n'
        );

        // Read the string attributes.
        if (!getline(inFile, eventType) ||
            !getline(inFile, sourceIP) ||
            !getline(inFile, description))
        {
            return false;
        }

        // Read the severity.
        if (!(inFile >> severity))
        {
            return false;
        }

        inFile.ignore(
            numeric_limits<streamsize>::max(), '\n'
        );

        // Read the remaining attributes.
        if (!getline(inFile, timestamp) ||
            !getline(inFile, eventHash) ||
            !getline(inFile, previousHash) ||
            !getline(inFile, status))
        {
            return false;
        }

        // Validate the numeric attributes.
        if (eventID <= 0 || severity < 1 || severity > 5)
        {
            return false;
        }

        // Reconstruct the security event.
        LinkSecure event(
            eventID,
            eventType,
            sourceIP,
            description,
            severity,
            timestamp
        );

        // Restore the original hashes and status.
        event.setEventHash(eventHash);
        event.setPreviousHash(previousHash);
        event.setStatus(status);

        // Insert into the temporary linked list.
        tempList.insertAtEnd(event);
    }

    if (inFile.bad())
    {
        return false;
    }

    // Replace existing records only after successful reading.
    myLinkSecure.clear();

    int size = tempList.getSize();

    for (int i = 1; i <= size; i++)
    {
        myLinkSecure.insertAtEnd(tempList.getAt(i));
    }

    inFile.close();

    return true;
}
