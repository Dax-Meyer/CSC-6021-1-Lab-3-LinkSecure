
#ifndef LINKSECUREHASH_H
#define LINKSECUREHASH_H

#include <iostream>
#include <string>

#include "LinkSecure.h"
#include "LinkList.h"

using namespace std;

class LinkSecureHash
{
public:

    // Generate a checksum for a security event
    string generateHash(const LinkSecure& event) const;

    // Verify an individual security event
    bool verifyEvent(const LinkSecure& event) const;

    // Verify the entire security event chain
    bool verifyChain(
        const LinkedList<LinkSecure>& myLinkSecure
    ) const;
};

#endif

