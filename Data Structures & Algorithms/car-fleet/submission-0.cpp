class Solution {
public:
  int carFleet(int target, vector<int> &position, vector<int> &speed) {
    vector<pair<int, int>> cars;

    for (int i = 0; i < speed.size(); i++) {
      cars.push_back({position[i], speed[i]});
    }

    sort(cars.begin(), cars.end());

    stack<pair<int, int>> myStack;

    for (int i = cars.size() - 1; i >= 0; i--) {
      float timeReqToReachDes =
          static_cast<float>(target - cars[i].first) / cars[i].second;

      if (!myStack.empty()) {
        float timeReqByCarAhead =
            static_cast<float>(target - myStack.top().first) /
            myStack.top().second;

        // time req by the car behind is less or equal, this meaans they become
        // a fleet;
        if (timeReqToReachDes <= timeReqByCarAhead) {
          // they become a part of a fleet, so we continue;
          continue;

        } else {

          myStack.push({cars[i].first, cars[i].second});
          continue;
        }
      }

      myStack.push({cars[i].first, cars[i].second});
    }

    return myStack.size();
  }
};