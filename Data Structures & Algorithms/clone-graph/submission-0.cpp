
class Solution {
public:
    unordered_map<Node*, Node*> mp;

    void dfs(Node* node, Node* clone_node) {
        for(Node* n : node->neighbors) {

            if(mp.find(n) == mp.end()) {
                Node* clone = new Node(n->val);

                mp[n] = clone;

                clone_node->neighbors.push_back(clone);

                dfs(n, clone);
            }
            else {
                clone_node->neighbors.push_back(mp[n]);
            }
        }
    }

    Node* cloneGraph(Node* node) {
        if(!node) return NULL;

        mp.clear();

        Node* clone = new Node(node->val);

        mp[node] = clone;

        dfs(node, clone);

        return clone;
    }
};
