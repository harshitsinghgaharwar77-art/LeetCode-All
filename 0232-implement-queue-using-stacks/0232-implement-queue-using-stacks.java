class MyQueue {
    // implementing uing two stacks
    Deque<Integer> s1;
    Deque<Integer> s2;
    public MyQueue() {
        s1 = new ArrayDeque<>();
        s2 = new ArrayDeque<>();
    }
    
    public void push(int x) {
        // step-1: insert all element of s1 to s2
        while(!s1.isEmpty()){
            int topElem = s1.peek();
            s1.pop();
            s2.push(topElem);
        }
        //step-2: insert new element
        s1.push(x);
        //step-3: s2 ke element ko s1 mein insert kardo
        while(!s2.isEmpty()){
            int topElem = s2.peek();
            s2.pop();
            s1.push(topElem);
        }
    }
    
    public int pop() {
        return s1.pop();
    }
    
    public int peek() {
        return s1.peek();
    }
    
    public boolean empty() {
        return s1.isEmpty();
    }
}

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue obj = new MyQueue();
 * obj.push(x);
 * int param_2 = obj.pop();
 * int param_3 = obj.peek();
 * boolean param_4 = obj.empty();
 */