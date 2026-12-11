class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int tank=0; //gas till now left after travelling
        int diff =0; // gas - cost
        int totalgas =0; //overall gas sum of all gases
        int start =0 ; //starting station
        int n =gas.size();
        for(int i =0 ; i<n ; i++){

            diff = gas[i]-cost[i];

            tank += diff;
            totalgas += diff;//its basically same as{gas sum - cost sum}
            if(tank<0){
                start = i+1;
                tank=0;
            }
        }
        if(totalgas<0){
            return -1;
        }
        else{
            return start;
        }
    }
};