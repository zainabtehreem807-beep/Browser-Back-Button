
#ifndef BROWSERBST_H
#define BROWSERBST_H

#include "BrowserBSTNode.h"
#include <string>
using namespace std;

class BrowserBST
{
private:
    BrowserBSTNode* root;

    BrowserBSTNode* Insert(BrowserBSTNode* node, string url);
    bool Search(BrowserBSTNode* node, string url);

    void Inorder(BrowserBSTNode* node);
    void Preorder(BrowserBSTNode* node);
    void Postorder(BrowserBSTNode* node);

    void DeleteTree(BrowserBSTNode* node);

public:
    BrowserBST();

    void InsertPage(string url);
    void SearchPage(string url);

    void DisplayInorder();
    void DisplayPreorder();
    void DisplayPostorder();

    bool IsEmpty();

    ~BrowserBST();
};

#endif
