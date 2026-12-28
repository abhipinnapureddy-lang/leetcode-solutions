class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        sort(people.begin(), people.end());
        int a = 0;                  
        int b = people.size() - 1;  
        int bt = 0;

        while (a <= b) {          
            if (1LL * people[a] + people[b] <= limit) {
                a++;                
            }
            b--;                   
            bt++;
        }
        return bt;
    }
};
