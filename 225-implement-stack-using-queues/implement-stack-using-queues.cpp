class MyStack {
    queue<int> q;
   
public:
    MyStack() {
       
    }
    void reverseq(queue<int> &q){
        if(q.empty()){return;}
        int x= q.front();
        q.pop();
        reverseq(q);
        q.push(x);
    }
    void push(int x) {
        int n =q.size();
        q.push(x);
        for(int i=0;i<n;i++){
            q.push(q.front());
            q.pop();
        }
    }
    
    int pop() {
        if(q.empty()){return -1;}
       int a = q.front();
        q.pop();
        return a;
    }
    
    int top() {
        return q.front();
    }
    
    bool empty() {
        return q.empty();
    }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */