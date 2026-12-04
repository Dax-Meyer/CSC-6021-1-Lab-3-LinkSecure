#ifndef LINKSECUREFILE_H
#define LINKSECUREFILE_H

#include <iostream>
#include <fstream>
#include <limits>
#include <string>

#include "LinkSecure.h"
#include "LinkList.h"

using namespace std;

class LinkSecureFile
{
public:

    bool saveEvents(
        const LinkedList<LinkSecure>& myList,
        const string& fileName
    );

    bool loadEvents(
        LinkedList<LinkSecure>& myList,
        const string& fileName
    );

    bool fileExists(const string& fileName);
};

#endif
