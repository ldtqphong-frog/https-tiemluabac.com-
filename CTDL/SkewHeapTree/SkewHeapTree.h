#include "iostream"
using namespace std;
//SkewHeaps
typedef int TYPEINFO;
struct Node
{
    TYPEINFO data;
    Node* left;
    Node* right;
};
typedef Node* NodePtr;

int kiemtraRong(NodePtr r);
NodePtr chen(NodePtr s, TYPEINFO a);
void getPhantuDautien(NodePtr r, TYPEINFO& a);
void xoa(NodePtr& r);