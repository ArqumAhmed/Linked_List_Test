#include <cstdlib>
#include "list.h"

using namespace std;

int main(int argc, char** argv)
{
    List Arqum;

    Arqum.AddNode(3);
    Arqum.AddNode(5);
    Arqum.AddNode(9);
    Arqum.DeleteNode(3);
    Arqum.AddNode(22);
    Arqum.PrintList();

    return 0;
}