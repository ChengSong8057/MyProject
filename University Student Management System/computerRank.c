#include "header.h"

void computerRank()
{
    Node* node = createLinklist();
    readDataInLinklist(node);
    Node* current = node->next;
    Node* prev;

    while(current != NULL)
    {
        current->st.rank = 1;
        prev = node->next;
        while(prev != NULL)
        {
            if(current->st.sc.total < prev->st.sc.total)
            {
                current->st.rank++;
            }
            prev = prev->next;
        }
        current = current->next;
    }

    writeLinklistInFile(node);
    destroyLinklist(&node);
    return;
}