class Solution {
public:
    typedef long long ll;

    ll dist(vector<int>& a,vector<int> & b){
        int dx = 1LL * a[0] -b[0]; // calculation of x:coordinate
        int dy = 1LL * a[1] -b[1]; // calculation of y:coordinate
        return dx*dx + dy*dy; // square distance
    }
    bool validSquare(vector<int>& p1, vector<int>& p2, vector<int>& p3, vector<int>& p4) {

        vector<long long> d = {
            dist(p1,p2),
            dist(p1,p3),   // calculate all 6 pairswise distance between the four give poiits
            dist(p1,p4),
            dist(p2,p3),
            dist(p2,p4),
            dist(p3,p4)
        };

        sort(d.begin(),d.end());

        // condition to become a valid square 
        return d[0]>0 && d[0]==d[3] && d[4] == d[5] && d[4] == 2*d[0];     
    }
};