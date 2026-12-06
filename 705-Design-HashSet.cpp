class MyHashSet {
public:
    list<int> table[10];

    MyHashSet() {
        
    }

    int hashfun(int key) {
        return key % 10;
    }
    
    void add(int key) {
        int idx = hashfun(key);
        table[idx].push_back(key);
    }
    
    void remove(int key) {
        int idx = hashfun(key);
        table[idx].remove(key);
    }
    
    bool contains(int key) {
        int idx = hashfun(key);

        for(int x : table[idx]) {
            if(x == key) {
                return true;
            }
        }

        return false;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */