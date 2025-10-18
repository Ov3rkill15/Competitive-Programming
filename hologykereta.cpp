    #include <bits/stdc++.h>
    using namespace std;

    int main(){
        ios::sync_with_stdio(false);
        cin.tie(nullptr);

        int X, Y;
        cin >> X >> Y;

        vector<vector<int>> graph(X+1);
        for(int i=0;i<Y;i++){
            int a,b;
            cin >> a >> b;
            graph[a].push_back(b);
        }

        vector<vector<bool>> reachable(X+1, vector<bool>(X+1,false));
        for(int start=1; start<=X; start++){
            vector<bool> visited(X+1,false);
            queue<int> q;
            q.push(start);
            visited[start] = true;
            reachable[start][start] = true;
            while(!q.empty()){
                int u = q.front(); q.pop();
                for(int v: graph[u]){
                    if(!visited[v]){
                        visited[v] = true;
                        reachable[start][v] = true;
                        q.push(v);
                    }
                }
            }
        }

        int Q; cin >> Q;
        while(Q--){
            int F,T;
            cin >> F >> T;
            if(reachable[F][T]) cout << "YES\n";
            else cout << "NO\n";
        }
    }
