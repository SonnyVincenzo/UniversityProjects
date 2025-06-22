//2025 Josef Norling

//Pseudocode for the search in B-tree
/*

If tree is NULL then
    return NULL

for(i = 0; i < tree_count; i++)
    if value = tree_key then
        return tree

    if value < tree_key then
        search(left child sub tree)

if the val is larger
    search(right child sub tree)

*/