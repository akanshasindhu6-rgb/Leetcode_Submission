class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int n =people.size();
        sort(people.begin(),people.end());
        int i =0;
        int j = n-1;
        long long boats =0;
        while(i<=j){
            if(people[i]+people[j]<=limit){
                i++;
                j--;
                boats++;
            }
            else if(people[i]>people[j] && (people[i]+people[j]>limit)){
                i++;
                boats++;
            }
            else{
                j--;
                boats++;
            }
        }
        return boats ;
    }
};