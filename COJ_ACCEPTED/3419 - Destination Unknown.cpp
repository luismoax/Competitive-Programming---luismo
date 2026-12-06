/*
 Author: Luis Manuel Díaz Barón (LUISMO)
 Problem: 
 Link: 
 Online Judge: 
 Idea: 
*/
#include<bits/stdc++.h>
// Types
#define ll long long
#define i64 unsigned long long
#define ld long double
// IO
#define sf scanf
#define pf printf
#define mkp make_pair
#define fi first
#define se second
#define M_PI 2.0 * acos(0)
#define endl "\n"
 
using namespace std;
 
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
const ll inf = 1e16;
const int mod = 1e4 + 7;
const int lim = 2e5 + 3;
const int sieveLim = 2e7 + 2;
const long double epsilon = 1e-3;

struct edge
{
	int from, to, cost;
	edge(){}
	edge(int from, int to, int cost):from(from), to(to), cost(cost){}
};

vector<edge> adj[lim];

vector<ll> Dijkstra(int start, int N)
{
	vector<ll> di(N + 1, inf);
	vector<int> marked(N + 1, 0);
	priority_queue<pii> pq;

	di[start] = 0;

	pq.push(mkp(0, start));

	while(pq.size() > 0)
	{
		int curr = pq.top().second;
		int currDist = -pq.top().first;

		marked[curr] = 1;
		pq.pop();

		// for each adjacent node
		for(int i = 0; i < adj[curr].size(); i++)
		{
			int nxt = adj[curr][i].to;
			int cost = adj[curr][i].cost;
			
			// cout << nxt << endl;

			// relax

			if(currDist + cost < di[nxt])
			{
				di[nxt] = currDist + cost;

				pq.push(mkp(-di[nxt], nxt));
			}
		}

		while(pq.size() > 0 && marked[pq.top().second] == 1) pq.pop();
	}

	return di;
}


int tc;

void solve()
{
	cin >> tc;
	while(tc--> 0)
	{
		int N, M, T;
		cin >> N >> M >> T;

		int S, G, H; 
		cin >> S >> G >> H;

		int specialEdgeCost = -1;

		// reading edges
		for(int i = 0; i < M; i++)
		{
			int from, to, cost;
			cin >> from >> to >> cost;

			if((from == G && to == H) || (from == H && to == G))
				specialEdgeCost = cost;

			adj[from].push_back( edge(from, to, cost) );
			adj[to].push_back( edge(to, from, cost) );
		}

		vector<int> possibleDestinations(T);
		// reading possible destinations
		for(int i = 0; i < T; i++)
		{
			cin >> possibleDestinations[i];
		}

		// from Original Source
		vector<ll> diFromS = Dijkstra(S, N);

		vector<ll> diFromG = Dijkstra(G, N);
		vector<ll> diFromH = Dijkstra(H, N);

		set<ll> rbTree;

		// S -> G - H -> Destinations
		ll distFromG = specialEdgeCost + diFromS[G];		
		
		for(int i = 0; i < possibleDestinations.size(); i++)
		{
			int idx = possibleDestinations[i];

			ll nd = distFromG + diFromH[idx];
			
			if(nd == diFromS[idx])
				rbTree.insert(idx);
		}		

		// S -> H - G -> Destinations
		ll distFromH = specialEdgeCost + diFromS[H];
		
		for(int i = 0; i < possibleDestinations.size(); i++)
		{
			int idx = possibleDestinations[i];

			ll nd = distFromH + diFromG[idx];

			if(nd == diFromS[idx])
				rbTree.insert(idx);
		}
		
		for(auto item: rbTree)
		{
			cout << item << " ";
		}
		cout << endl;


		// reset
		for(int i = 0; i <= N; i++) adj[i].clear();
	}
	
}
 
void fastIO()
{
 cin.sync_with_stdio(false);
 cin.tie(0);
}
 
void IO()
{
 	// const char * route = "c:\\Users\\LUISMO\\lmo.in";
    const char * route = "lmo.in";

 	// if(fopen(route, "r") != NULL) { freopen(route,"r",stdin); }
}
 
int main()
{
	IO();
	
	fastIO();
	
	solve();
}