//leetcode detonate maximum bombs

class Solution {
    bool inRange(vector<int>& bomb1, vector<int>&bomb2){

        int x1 = bomb1[0];
        int x2 = bomb2[0];

        int y1 = bomb1[1];
        int y2 = bomb2[1];

        int r = bomb1[2];

        long int x = x1-x2;
        long int y = y1-y2;

        double d = sqrt(x*x + y*y);

        return d <= r;

    }
public:
    int maximumDetonation(vector<vector<int>>& bombs) {
        
        queue<int> q;

        
        int maxDetonated = 1;

        for(int i =0; i<bombs.size(); i++){

            q.push(i);
            int d = 0;

            vector<bool> detonated(bombs.size(), false);
            detonated[i] = true;

            while(!q.empty()){

                int current = q.front();
                q.pop();
                d++;

                for(int j = 0; j<bombs.size(); j++){

                    if(j == current || detonated[j]) continue;

                    if(inRange(bombs[current], bombs[j])){

                        q.push(j);
                        detonated[j]= true;                       

                    }


                }
            }

            maxDetonated = max(maxDetonated, d);
        }

        return maxDetonated;

    }
};