#include <iostream>
#include <vector>
#include <stack>
#include <queue>
#include <map>
#include <algorithm>
#include <string>
#include <cstdint>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};

struct Tree {
    int value;
    Tree* left;
    Tree* right;

    Tree(int x) {
        value = x;
        left = right = nullptr;
    }
};

class Cipher {
private:
    vector<int> vault;
    stack<int> memory;
    queue<int> buffer;
    map<int, int> index;

public:

    Cipher() {
        vector<int> raw = {
            72, 101, 108, 108, 111,
            32, 87, 111, 114, 108, 100
        };

        for (int x : raw) {
            vault.push_back((x ^ 37) + 19);
        }
    }

    int decode(int x, int p) {
        return ((x - 19) ^ 37);
    }

    void initialize() {
        for (int i = 0; i < vault.size(); i++) {
            memory.push(vault[i]);
            index[i] = vault[i];
        }

        while (!memory.empty()) {
            buffer.push(memory.top());
            memory.pop();
        }
    }

    vector<int> process() {
        vector<int> result;

        while (!buffer.empty()) {
            int x = buffer.front();
            buffer.pop();
            result.push_back(x);
        }

        reverse(result.begin(), result.end());
        return result;
    }

    string execute() {
        initialize();

        vector<int> data = process();

        string output = "";

        for (int i = 0; i < data.size(); i++) {
            output += char(decode(data[i], i));
        }

        return output;
    }
};

int recursive(int n) {
    if (n <= 1)
        return 1;

    return recursive(n - 1) + recursive(n - 2);
}

int transform(int x) {
    x ^= 0x55;
    x += 0x12;
    x -= 0x12;
    x ^= 0x55;

    return x;
}

Node* createList(vector<int> v) {
    Node* head = nullptr;
    Node* tail = nullptr;

    for (int x : v) {
        Node* temp = new Node(x);

        if (!head) {
            head = temp;
            tail = temp;
        }
        else {
            tail->next = temp;
            tail = temp;
        }
    }

    return head;
}

int countNodes(Node* head) {
    int count = 0;

    while (head) {
        count++;
        head = head->next;
    }

    return count;
}

void destroyList(Node* head) {
    while (head) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

Tree* createTree(int x) {
    Tree* root = new Tree(x);

    root->left = new Tree(x + 1);
    root->right = new Tree(x - 1);

    return root;
}

int treeSum(Tree* root) {
    if (!root)
        return 0;

    return root->value
        + treeSum(root->left)
        + treeSum(root->right);
}

void destroyTree(Tree* root) {
    if (!root)
        return;

    destroyTree(root->left);
    destroyTree(root->right);

    delete root;
}

int hashValue(int x) {
    return ((x * 31) ^ 0xAB) % 997;
}

bool verify(vector<int>& v) {
    int sum = 0;

    for (int x : v)
        sum += x;

    return sum > 0;
}

vector<int> shuffleData(vector<int> v) {
    for (int i = 0; i < v.size(); i++) {
        int j = (i * 7 + 3) % v.size();
        swap(v[i], v[j]);
    }

    return v;
}

int binarySearch(vector<int> v, int target) {
    int low = 0;
    int high = (int)v.size() - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (v[mid] == target)
            return mid;

        if (v[mid] < target)
            low = mid + 1;
        else
            high = mid - 1;
    }

    return -1;
}

class Engine {
private:
    Cipher cipher;
    vector<int> data;

public:

    Engine() {
        data = {
            12, 45, 23, 67, 89,
            34, 56, 78, 90, 11
        };
    }

    int calculate() {
        int a = recursive(5);
        int b = transform(100);

        return a + b;
    }

    void run() {
        int check = calculate();

        vector<int> temp = shuffleData(data);

        sort(temp.begin(), temp.end());

        int position = binarySearch(temp, 45);

        Node* list = createList(temp);

        int nodes = countNodes(list);

        Tree* tree = createTree(check);

        int total = treeSum(tree);

        int hashed = hashValue(total);

        bool valid = verify(temp);

        string result = cipher.execute();

        if (valid &&
            position >= 0 &&
            nodes == 10 &&
            hashed >= 0) {

            cout << result << '\n';
        }

        destroyList(list);
        destroyTree(tree);
    }
};

int main() {

    Engine system;

    system.run();

    return 0;
}