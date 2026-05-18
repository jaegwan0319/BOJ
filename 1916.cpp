#include<iostream>
#include<vector>
#include<queue>
using namespace std;
typedef pair<int, int> pa;

const int INF = -1e9;
int N, M, S, E;
vector<int> dist;
vector<pa> bus[1005];
priority_queue<pa> pq;

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> N >> M;
    dist.resize(N+1);
    fill(dist.begin(), dist.end(), INF);

    for(int i = 0;i<M;i++) {
        int s,e,w;
        cin >> s >> e >> w;
        bus[s].push_back(pair(-w,e));
    }

    cin >> S >> E;
    dist[S] = 0;
    pq.push(pair(0,S));
    
    for(int i = 0;i<bus[S].size();i++) {
        pq.push(bus[S][i]);
    }

    while(!pq.empty()) {
        pa cur = pq.top();
        pq.pop();
        int cur_cost = cur.first;
        int cur_e = cur.second;

        if(dist[cur_e] > cur_cost) continue;
        
        for(int i = 0;i<bus[cur_e].size();i++) {
            int total_w = dist[cur_e] + bus[cur_e][i].first;
            int next = bus[cur_e][i].second;
            if(total_w > dist[next]) {
                pq.push({total_w, next});
                dist[next] = total_w;
            }
        }
    }
    cout << -dist[E];
}