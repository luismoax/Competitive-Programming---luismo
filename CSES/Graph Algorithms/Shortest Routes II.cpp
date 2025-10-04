/*
	Author: Luis Manuel Díaz Barón (LUISMO)
	Problem: Shortest Routes II
	Link: https://cses.fi/problemset/task/1672
	Online Judge: CSES
	Idea: Classic Floyd-Warshall.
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
const int mod = 1e9 + 7;
const int lim = 5e3 + 3;
const long double epsilon = 1e-6;

ll N, M, Q, a, b, c;
ll mt[lim][lim];
ll fw[lim][lim];

void FloydWarshall()
{
	for(int k = 1; k <= N; k++)
	{
		for(int i = 1; i <= N; i++)
		{
			for(int j = 1; j <= N; j++)
			{
				if(fw[i][k] + fw[k][j] < fw[i][j])
					fw[i][j] = fw[i][k] + fw[k][j];
			}
		}
	}
}

void solve()
{
	cin >> N >> M >> Q;
	
	for(int i = 1; i <= N; i++)
	{
		for(int j = 1; j <= N; j++)
		{
			if(i != j)
			{
				mt[i][j] = inf;
				fw[i][j] = inf;
			}
		}
	}

	for(int i = 0; i < M; i++)
	{
		cin >> a >> b >> c;
		mt[a][b] = mt[b][a] = min(mt[a][b], c);
		fw[a][b] = fw[b][a] = mt[a][b];
	}

	FloydWarshall();

	for(int i = 0; i < Q; i++)
	{
		cin >> a >> b;
		ll answ = (fw[a][b] == inf) ? -1 : fw[a][b];
		cout << answ << endl;
	}
}
 
void fastIO()
{
	cin.sync_with_stdio(false);
	cin.tie(0);
}
 
void IO()
{
	const char * route = "c:\\Users\\LUISMO\\lmo.in";

	if(fopen(route, "r") != NULL)
	{
		freopen(route,"r",stdin);
	}
}
 
int main()
{
	IO();
 
	fastIO();
 
	solve();
}