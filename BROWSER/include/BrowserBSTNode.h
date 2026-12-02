
#ifndef BROWSERBSTNODE_H
#define BROWSERBSTNODE_H

#include <string>
using namespace std;

class BrowserBSTNode
{
public:
    string url;

    BrowserBSTNode* left;
    BrowserBSTNode* right;

    BrowserBSTNode(string page);
};

#endif
