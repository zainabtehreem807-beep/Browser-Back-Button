
#include "../include/BinarySearchTree.h"

// Tree Node Constructor
TreeNode::TreeNode(int id, string title)
{
    bookID = id;
    bookTitle = title;

    left = nullptr;
    right = nullptr;
}

// Binary Search Tree Constructor
BinarySearchTree::BinarySearchTree()
{
    root = nullptr;
}

// Insert a book into BST
TreeNode* BinarySearchTree::Insert(TreeNode* node, int id, string title)
{
    if (node == nullptr)
    {
        return new TreeNode(id, title);
    }

    if (id < node->bookID)
    {
        node->left = Insert(node->left, id, title);
    }
    else if (id > node->bookID)
    {
        node->right = Insert(node->right, id, title);
    }
    else
    {
        cout << "Book ID already exists!" << endl;
    }

    return node;
}

// Public Insert Function
void BinarySearchTree::Insert(int id, string title)
{
    root = Insert(root, id, title);
}

// Search for a book
TreeNode* BinarySearchTree::Search(TreeNode* node, int id)
{
    if (node == nullptr || node->bookID == id)
    {
        return node;
    }

    if (id < node->bookID)
    {
        return Search(node->left, id);
    }

    return Search(node->right, id);
}

// Public Search Function
void BinarySearchTree::Search(int id)
{
    TreeNode* result = Search(root, id);

    if (result == nullptr)
    {
        cout << "Book not found!" << endl;
    }
    else
    {
        cout << "Book Found!" << endl;
        cout << "Book ID: " << result->bookID << endl;
        cout << "Book Title: " << result->bookTitle << endl;
    }
}

// Inorder: Left, Root, Right
void BinarySearchTree::InOrder(TreeNode* node)
{
    if (node == nullptr)
        return;

    InOrder(node->left);

    cout << node->bookID << " - "
         << node->bookTitle << endl;

    InOrder(node->right);
}

void BinarySearchTree::InOrder()
{
    cout << "\nInorder Traversal:\n";
    InOrder(root);
}

// Preorder: Root, Left, Right
void BinarySearchTree::PreOrder(TreeNode* node)
{
    if (node == nullptr)
        return;

    cout << node->bookID << " - "
         << node->bookTitle << endl;

    PreOrder(node->left);
    PreOrder(node->right);
}

void BinarySearchTree::PreOrder()
{
    cout << "\nPreorder Traversal:\n";
    PreOrder(root);
}

// Postorder: Left, Right, Root
void BinarySearchTree::PostOrder(TreeNode* node)
{
    if (node == nullptr)
        return;

    PostOrder(node->left);
    PostOrder(node->right);

    cout << node->bookID << " - "
         << node->bookTitle << endl;
}

void BinarySearchTree::PostOrder()
{
    cout << "\nPostorder Traversal:\n";
    PostOrder(root);
}

// Find Minimum Book ID
TreeNode* BinarySearchTree::FindMinimum(TreeNode* node)
{
    if (node == nullptr)
        return nullptr;

    while (node->left != nullptr)
    {
        node = node->left;
    }

    return node;
}

void BinarySearchTree::FindMinimum()
{
    TreeNode* result = FindMinimum(root);

    if (result == nullptr)
    {
        cout << "Tree is empty!" << endl;
    }
    else
    {
        cout << "Smallest Book ID: "
             << result->bookID << " - "
             << result->bookTitle << endl;
    }
}

// Find Maximum Book ID
TreeNode* BinarySearchTree::FindMaximum(TreeNode* node)
{
    if (node == nullptr)
        return nullptr;

    while (node->right != nullptr)
    {
        node = node->right;
    }

    return node;
}

void BinarySearchTree::FindMaximum()
{
    TreeNode* result = FindMaximum(root);

    if (result == nullptr)
    {
        cout << "Tree is empty!" << endl;
    }
    else
    {
        cout << "Largest Book ID: "
             << result->bookID << " - "
             << result->bookTitle << endl;
    }
}

// Clear dynamically allocated memory
void BinarySearchTree::Clear(TreeNode* node)
{
    if (node == nullptr)
        return;

    Clear(node->left);
    Clear(node->right);

    delete node;
}

// Destructor
BinarySearchTree::~BinarySearchTree()
{
    Clear(root);
}
