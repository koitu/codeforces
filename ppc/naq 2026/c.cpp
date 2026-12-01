#include <bits/stdc++.h>
using namespace std;


void solve() {
    int n;
    cin >> n;

    // tower of babel
    //
    // n blocks of pairwise distinct colors
    // - rectangle of some length and width that lies flat
    // - tower goes upwards one level per block
    // - want to stack all n blocks into a single tower exactly n blocks tall
    // - can pick up block, rotate either 0 or 90 degrees, and place it at the bottom-left corner

    // rules
    // - first block at 0,0
    // - no block can have empty space under
    // - every block after first must lie entirely within the footprint of the single block under it
    

    // notice that we are looking at the tower from a bird's eye view
    // - since we want to make the tower n blocks high and we only have n blocks two blocks cannot be one the same level
    // - maybe make a directed graph and explore how many ways we can visit all the nodes

    // wait:
    // - this problem is simplier than I expected
    // - notice that the only way for a block to be above and below this current block is for it to be the same block
    // - instead we want to traverse the graph in the direction of the deepest subgraph
    // - if subgraph depth is less then not possible
    // - dedup first
    // - notice however this requires topo sort (oof, it has been a while)
    


}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) solve();
}
