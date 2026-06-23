#include "SkewHeapTree.h"

int kiemtraRong(NodePtr r)
{
    if (r == NULL)
        return 1;
    return 0;
}
NodePtr chen(NodePtr s, TYPEINFO a){
    NodePtr p = new Node;
    p->data = a;
    p->left = NULL;
    p->right = NULL;
    if (s == NULL)
        s = p;
    else
    {
        if (a < s->data)
        {
            p->left = s;
            s = p;
        }
        else
        {
            s->right = chen(s->right, a);
            if (s->left == NULL || s->left->data < s->right->data)
            {
                NodePtr temp = s->left;
                s->left = s->right;
                s->right = temp;
            }
        }    
    }
    return s;
}
void getPhantuDautien(NodePtr r, TYPEINFO& a)
{
    if (r != NULL)
        a = r->data;
}
void xoa(NodePtr& r)
{
    if (r != NULL)
    {
        xoa(r->left);
        xoa(r->right);
        delete r;
        r = NULL;
    }
}