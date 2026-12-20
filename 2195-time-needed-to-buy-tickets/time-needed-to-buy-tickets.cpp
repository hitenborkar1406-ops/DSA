class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        queue < int > q ;
        int count = 0 ;
        for( int i = 0 ; i < tickets.size() ; i++ ) {
            q.push(i) ;
        }
        while ( tickets[k] != 0 ) {
            tickets[q.front()] -= 1 ;
            count++ ;
            int a = q.front() ;
            q.pop() ;
            if ( tickets[a] > 0 ) {
                q.push(a) ;
            }
        }
        return count ;
    }
};