
#ifndef BINARYSEARCHTREE_H
#define BINARYSEARCHTREE_H

#include <iostream>
#include <string>
using namespace std;

struct TreeNode
{
    int bookID;
    string bookTitle;

    TreeNode* left;
    TreeNode* right;

    TreeNode(int id, string title);
};

class BinarySearchTree
{
private:
    TreeNode* root;

    TreeNode* Insert(TreeNode* node, int id, string title);

    TreeNode* Search(TreeNode* node, int id);

    void InOrder(TreeNode* node);
    void PreOrder(TreeNode* node);
    void PostOrder(TreeNode* node);

    TreeNode* FindMinimum(TreeNode* node);
    TreeNode* FindMaximum(TreeNode* node);

    void Clear(TreeNode* node);

public:
    BinarySearchTree();
    ~BinarySearchTree();

    void Insert(int id, string title);
    void Search(int id);

    void InOrder();
    void PreOrder();
    void PostOrder();

    void FindMinimum();
    void FindMaximum();
};

#endif
