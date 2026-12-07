class RecentCounter {
    Deque<Integer> s;
    public RecentCounter() {
        s = new ArrayDeque<>();
    }
    
    public int ping(int t) {
        // step-1: request the request in s
        s.offer(t);
        // step-2: remove invalid red and return the total valid request int the range
        // removal:
        while(!s.isEmpty() && s.peek() < t-3000){
            // invalid request found
            s.poll();
        }
        // ab queue mein valid request bachi hai
        // total number of request in the range = size of the queue
        return s.size();
    }
}

/**
 * Your RecentCounter object will be instantiated and called as such:
 * RecentCounter obj = new RecentCounter();
 * int param_1 = obj.ping(t);
 */