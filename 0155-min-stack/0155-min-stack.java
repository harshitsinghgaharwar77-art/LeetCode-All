class MinStack {
    // do stack maintain krne honge
    // st -> store all the elements 
    // minst -> stores the minimum element
    Deque<Integer> st;
    Deque<Integer> minst;
    public MinStack() {
        st = new ArrayDeque<>();
        minst = new ArrayDeque<>();
    }
    
    public void push(int value) {
        st.push(value);
        if(minst.isEmpty() || minst.peek() >= value) minst.push(value);
    }
    
    public void pop() {
        if(st.peek().equals(minst.peek())) minst.pop();
        st.pop();
    }
    
    public int top() {
        return st.peek();
    }
    
    public int getMin() {
        return minst.peek();
    }
}

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack obj = new MinStack();
 * obj.push(value);
 * obj.pop();
 * int param_3 = obj.top();
 * int param_4 = obj.getMin();
 */