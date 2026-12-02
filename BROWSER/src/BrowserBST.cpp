
#include "../include/BrowserBST.h"
#include <iostream>
using namespace std;

BrowserBST::BrowserBST()
{
    root = NULL;
}

// Insert URL into BST
BrowserBSTNode* BrowserBST::Insert(BrowserBSTNode* node, string url)
{
    if (node == NULL)
    {
        return new BrowserBSTNode(url);
    }

    if (url < node->url)
    {
        node->left = Insert(node->left, url);
    }
    else if (url > node->url)
    {
        node->right = Insert(node->right, url);
    }

    return node;
}

void BrowserBST::InsertPage(string url)
{
    if (Search(root, url))
    {
        cout << "URL already exists in BST!\n";
        return;
    }

    root = Insert(root, url);
    cout << "Page inserted successfully!\n";
}

// Search URL in BST
bool BrowserBST::Search(BrowserBSTNode* node, string url)
{
    if (node == NULL)
    {
        return false;
    }

    if (url == node->url)
    {
        return true;
    }

    if (url < node->url)
    {
        return Search(node->left, url);
    }

    return Search(node->right, url);
}

void BrowserBST::SearchPage(string url)
{
    if (Search(root, url))
    {
        cout << "URL found in BST!\n";
    }
    else
    {
        cout << "URL not found in BST!\n";
    }
}

// Inorder: Left, Root, Right
void BrowserBST::Inorder(BrowserBSTNode* node)
{
    if (node == NULL)
    {
        return;
    }

    Inorder(node->left);
    cout << node->url << endl;
    Inorder(node->right);
}

void BrowserBST::DisplayInorder()
{
    if (IsEmpty())
    {
        cout << "BST is empty!\n";
        return;
    }

    cout << "\nBrowser Pages (Sorted Order):\n";
    Inorder(root);
}

// Preorder: Root, Left, Right
void BrowserBST::Preorder(BrowserBSTNode* node)
{
    if (node == NULL)
    {
        return;
    }

    cout << node->url << endl;
    Preorder(node->left);
    Preorder(node->right);
}

void BrowserBST::DisplayPreorder()
{
    if (IsEmpty())
    {
        cout << "BST is empty!\n";
        return;
    }

    cout << "\nPreorder Traversal:\n";
    Preorder(root);
}

// Postorder: Left, Right, Root
void BrowserBST::Postorder(BrowserBSTNode* node)
{
    if (node == NULL)
    {
        return;
    }

    Postorder(node->left);
    Postorder(node->right);
    cout << node->url << endl;
}

void BrowserBST::DisplayPostorder()
{
    if (IsEmpty())
    {
        cout << "BST is empty!\n";
        return;
    }

    cout << "\nPostorder Traversal:\n";
    Postorder(root);
}

bool BrowserBST::IsEmpty()
{
    return root == NULL;
}

// Delete all tree nodes
void BrowserBST::DeleteTree(BrowserBSTNode* node)
{
    if (node == NULL)
    {
        return;
    }

    DeleteTree(node->left);
    DeleteTree(node->right);

    delete node;
}

BrowserBST::~BrowserBST()
{
    DeleteTree(root);
}

