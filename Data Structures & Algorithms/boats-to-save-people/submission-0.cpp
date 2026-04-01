class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        // we want to sort the array because we want to minimize the number of boats
        // required to carry the people, if we use two very heavy-weight people, 
        // then they would overflow the weight limit so we would have to fit one person
        // in one boat. that is an unavoidable case, but with a heavy-weight people, we can 
        // actually make space for a light-weight person in the boat, this can actually work
        // as it can minimize the number of total boats requried, because there won't be additional boatds
        // required for light-weight people. so we sort the array, use two pointers from left and right,
        // we always want that the most heavy-weight person takes the boat and the most light-weight person takes the boat.
        // because in other cases, the no of boats might increase.
        sort(people.begin(), people.end());
        int L = 0, R = people.size() - 1;
        int boatCount = 0;
        while(L <= R){
            if(L != R && people[L] + people[R] <= limit)
                L++;
            R--;
            boatCount++;
            
        }

        return boatCount;

    }
};