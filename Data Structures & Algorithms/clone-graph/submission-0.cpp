/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:

    Node* root = nullptr;

    Node* cloneGraph(Node* node) {
        if (!node) {
            return nullptr;
        }

        unordered_map<Node*, Node*> visited;
        queue<Node*> og_graph;

        og_graph.push(node);

        visited[node] = new Node(node->val);

        while(!og_graph.empty()) {
            Node* cur = og_graph.front();
            og_graph.pop();

            for(Node* neighbor: cur->neighbors) {
                if (visited.find(neighbor) == visited.end()) { // the current node in the original graph hasnt been copied 
                    visited[neighbor] = new Node(neighbor->val);
                    og_graph.push(neighbor);
                }
                visited[cur]->neighbors.push_back(visited[neighbor]);
            }
        }

        return visited[node];



    }
};

/*

Node* root {
    int val;
    vector<Node*> neighbors = {};
}
nodes labeled 1 to n (total number of nodes)

in the input graph, the index of nth node is the same as the nodes value (1 indexed)

unidirected, so if node A -> node B, then there is no edge where node B -> node A

given a pointer to a Node/Vertex, so to access the edges for a given node and to traverse the graph
we need to use the information in a node's neighbor's vector to 
1. create deep copies of the edges and
2. use the edges to traverse to the other nodes



*/
